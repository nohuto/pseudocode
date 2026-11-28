/*
 * XREFs of OlmTcpChimneyGetAllStats @ 0x1C0089374
 * Callers:
 *     TcpGetAllChimneyStatsParameters @ 0x1C0089310 (TcpGetAllChimneyStatsParameters.c)
 * Callees:
 *     _OlmDereferenceInterface @ 0x1C0089500 (_OlmDereferenceInterface.c)
 *     RhAppendHistory @ 0x1C00895C0 (RhAppendHistory.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     OlmQueryNicAndUpdateStatistics @ 0x1C0102BE0 (OlmQueryNicAndUpdateStatistics.c)
 */

__int64 __fastcall OlmTcpChimneyGetAllStats(void *Source2, bool *a2)
{
  volatile signed __int32 *i; // rbx
  int v5; // ecx
  int v6; // r9d
  signed __int32 v8; // edx
  int v9; // ecx
  _QWORD v10[6]; // [rsp+30h] [rbp-30h] BYREF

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
  v8 = _InterlockedIncrement(i + 80);
  if ( OlmInterfaceHistory )
    RhAppendHistory(v5, v8, 3566, v6, (__int64)i);
LABEL_6:
  ExReleaseFastMutex(&InterfaceListMutex);
  memset(v10, 0, 0x28uLL);
  memset(a2, 0, 0x70uLL);
  if ( !i )
    return 3221226021LL;
  *a2 = (i[77] & 4) != 0;
  a2[1] = (i[77] & 8) != 0;
  *((_DWORD *)a2 + 1) = *((_DWORD *)i + 85);
  *((_DWORD *)a2 + 2) = *((_DWORD *)i + 86);
  a2[12] = (i[42] & 2) != 0;
  a2[13] = (i[42] & 4) != 0;
  a2[14] = i[42] & 1;
  *((_DWORD *)a2 + 4) = *((_DWORD *)i + 18) + *((_DWORD *)i + 32);
  *((_DWORD *)a2 + 5) = *((_DWORD *)i + 53);
  if ( *((_DWORD *)i + 53) )
    *((_DWORD *)a2 + 6) = *((_DWORD *)i + 54);
  v9 = *((_DWORD *)i + 77);
  if ( (i[77] & 5) == 5 )
  {
    OlmQueryNicAndUpdateStatistics(i + 8, 4227924487LL, v10);
    *((_DWORD *)a2 + 12) = v10[2];
    *((_DWORD *)a2 + 15) = HIDWORD(v10[3]);
    *((_QWORD *)a2 + 4) = v10[0];
    *((_DWORD *)a2 + 16) = v10[4];
    *((_QWORD *)a2 + 5) = v10[1];
    *((_DWORD *)a2 + 13) = HIDWORD(v10[2]);
    *((_DWORD *)a2 + 14) = v10[3];
    v9 = *((_DWORD *)i + 77);
  }
  if ( (v9 & 0xA) == 0xA )
  {
    memset(v10, 0, 0x28uLL);
    OlmQueryNicAndUpdateStatistics(i + 22, 4227924488LL, v10);
    *((_DWORD *)a2 + 22) = v10[2];
    *((_DWORD *)a2 + 25) = HIDWORD(v10[3]);
    *((_QWORD *)a2 + 9) = v10[0];
    *((_DWORD *)a2 + 26) = v10[4];
    *((_QWORD *)a2 + 10) = v10[1];
    *((_DWORD *)a2 + 23) = HIDWORD(v10[2]);
    *((_DWORD *)a2 + 24) = v10[3];
  }
  OlmDereferenceInterface((PVOID)i);
  return 0LL;
}
