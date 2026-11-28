/*
 * XREFs of OlmGetNextRscInterface @ 0x1C0145810
 * Callers:
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0145A60 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C0146040 (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     OlmReferenceAfInfo @ 0x1C00CF484 (OlmReferenceAfInfo.c)
 */

__int64 __fastcall OlmGetNextRscInterface(__int64 *a1, _QWORD *a2)
{
  KIRQL v4; // si
  __int64 v5; // rdi
  int v7; // edx
  _QWORD *v8; // rbx

  v4 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  if ( a1 )
    v5 = *a1;
  else
    v5 = InterfaceList;
  while ( 1 )
  {
    if ( (__int64 *)v5 == &InterfaceList )
    {
      v5 = 0LL;
      goto LABEL_10;
    }
    if ( *(_BYTE *)(v5 + 212) || *(_BYTE *)(v5 + 213) )
      break;
    v5 = *(_QWORD *)v5;
  }
  v7 = *(_DWORD *)(v5 + 216);
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 224));
  v8 = (_QWORD *)(v5 + 32);
  if ( (v7 & 1) == 0 )
    v8 = (_QWORD *)(v5 + 56);
  OlmReferenceAfInfo(v8);
  *a2 = v8;
LABEL_10:
  KeReleaseSpinLock(&InterfaceListLock, v4);
  return v5;
}
