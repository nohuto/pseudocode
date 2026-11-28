/*
 * XREFs of OlmGetNextInterface @ 0x1C0101488
 * Callers:
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0101F70 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C0103DD8 (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     OlmReferenceAfInfo @ 0x1C01032AC (OlmReferenceAfInfo.c)
 *     _OlmReferenceInterface @ 0x1C0104B50 (_OlmReferenceInterface.c)
 */

PVOID *__fastcall OlmGetNextInterface(PVOID *a1, char a2, __int16 a3, _QWORD *a4)
{
  KIRQL v8; // si
  PVOID *v9; // rdi
  PVOID *v10; // rcx
  __int64 v11; // rdx
  char *v12; // rbx
  __int64 v14; // rdx

  v8 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  if ( a1 )
    v9 = (PVOID *)*a1;
  else
    v9 = (PVOID *)InterfaceList;
  while ( 1 )
  {
    if ( v9 == &InterfaceList )
    {
      v9 = 0LL;
      goto LABEL_18;
    }
    if ( a2 )
      break;
    if ( a3 == 2 && (*((_BYTE *)v9 + 308) & 5) == 5 )
    {
      v11 = 3479LL;
      v10 = v9;
      goto LABEL_10;
    }
    if ( a3 == 23 && (*((_BYTE *)v9 + 308) & 0xA) == 0xA )
    {
      v14 = 3486LL;
      v10 = v9;
      goto LABEL_22;
    }
LABEL_15:
    v9 = (PVOID *)*v9;
  }
  if ( !*((_BYTE *)v9 + 304) && !*((_BYTE *)v9 + 305) )
    goto LABEL_15;
  v10 = v9;
  if ( (*((_DWORD *)v9 + 77) & 1) != 0 )
  {
    v11 = 3462LL;
LABEL_10:
    OlmReferenceInterface(v10, v11);
    v12 = (char *)(v9 + 4);
    goto LABEL_23;
  }
  v14 = 3469LL;
LABEL_22:
  OlmReferenceInterface(v10, v14);
  v12 = (char *)(v9 + 11);
LABEL_23:
  OlmReferenceAfInfo(v12);
  *a4 = v12;
LABEL_18:
  KeReleaseSpinLock(&InterfaceListLock, v8);
  return v9;
}
