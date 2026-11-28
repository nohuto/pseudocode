/*
 * XREFs of OlmTcpRscGetAllStats @ 0x1C00890D4
 * Callers:
 *     TcpGetAllRscStatsParameters @ 0x1C0089070 (TcpGetAllRscStatsParameters.c)
 * Callees:
 *     _OlmDereferenceInterface @ 0x1C0089500 (_OlmDereferenceInterface.c)
 *     RhAppendHistory @ 0x1C00895C0 (RhAppendHistory.c)
 *     InetQueryInterfacePropertyAf @ 0x1C0089650 (InetQueryInterfacePropertyAf.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall OlmTcpRscGetAllStats(void *Source2, bool *a2)
{
  int InterfacePropertyAf; // esi
  __int64 MaximumProcessorCount; // r14
  volatile signed __int32 *i; // rbx
  int v7; // ecx
  int v8; // r9d
  __int64 v10; // r9
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  signed __int32 v15; // edx
  __int64 v16; // rcx
  __int64 v17; // rdx
  int v18; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v19[5]; // [rsp+48h] [rbp-60h] BYREF

  memset(v19, 0, sizeof(v19));
  v18 = 40;
  InterfacePropertyAf = 0;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  ExAcquireFastMutex(&InterfaceListMutex);
  for ( i = (volatile signed __int32 *)InterfaceList; ; i = *(volatile signed __int32 **)i )
  {
    if ( i == (volatile signed __int32 *)&InterfaceList )
    {
      i = 0LL;
      goto LABEL_6;
    }
    if ( RtlCompareMemory((const void *)(i + 4), Source2, 8uLL) == 8 )
      break;
  }
  v15 = _InterlockedIncrement(i + 80);
  if ( OlmInterfaceHistory )
    RhAppendHistory(v7, v15, 3566, v8, (__int64)i);
LABEL_6:
  ExReleaseFastMutex(&InterfaceListMutex);
  memset(a2, 0, 0x40uLL);
  if ( !i )
    return 3221226021LL;
  *a2 = *((_BYTE *)i + 304) != 0;
  a2[1] = *((_BYTE *)i + 305) != 0;
  a2[2] = (i[77] & 0x40000) != 0;
  a2[3] = (i[77] & 0x80000) != 0;
  *((_DWORD *)a2 + 6) = *((_DWORD *)i + 55);
  *((_DWORD *)a2 + 7) = *((_DWORD *)i + 56);
  *((_DWORD *)a2 + 1) = *((_DWORD *)i + 52);
  if ( (_DWORD)MaximumProcessorCount )
  {
    v10 = MaximumProcessorCount;
    v11 = *((_QWORD *)a2 + 1);
    v12 = (char *)ReceiveDpcTable + 16;
    v13 = *((_QWORD *)a2 + 2);
    do
    {
      v11 += *(v12 - 1);
      *((_QWORD *)a2 + 1) = v11;
      v13 += *v12;
      v12 += 8;
      *((_QWORD *)a2 + 2) = v13;
      --v10;
    }
    while ( v10 );
  }
  v14 = *((_DWORD *)i + 77);
  if ( (v14 & 1) != 0 && *((_BYTE *)i + 304) && (v14 & 0x40000) != 0 )
  {
    v16 = *((_QWORD *)i + 4);
    v17 = *((_QWORD *)i + 5);
    goto LABEL_21;
  }
  if ( (v14 & 2) != 0 && *((_BYTE *)i + 305) && (v14 & 0x80000) != 0 )
  {
    v16 = *((_QWORD *)i + 11);
    v17 = *((_QWORD *)i + 12);
LABEL_21:
    InterfacePropertyAf = InetQueryInterfacePropertyAf(v16, v17, 0, 7, 131613, (__int64)v19, (__int64)&v18);
    if ( InterfacePropertyAf < 0 )
      goto LABEL_16;
  }
  *((_QWORD *)a2 + 4) = v19[1];
  *((_QWORD *)a2 + 5) = v19[2];
  *((_QWORD *)a2 + 6) = v19[3];
  *((_QWORD *)a2 + 7) = v19[4];
LABEL_16:
  OlmDereferenceInterface((PVOID)i);
  return (unsigned int)InterfacePropertyAf;
}
