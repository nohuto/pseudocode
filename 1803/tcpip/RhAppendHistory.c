/*
 * XREFs of RhAppendHistory @ 0x1C00895C0
 * Callers:
 *     OlmTcpRscGetAllStats @ 0x1C00890D4 (OlmTcpRscGetAllStats.c)
 *     OlmTcpChimneyGetAllStats @ 0x1C0089374 (OlmTcpChimneyGetAllStats.c)
 *     _OlmReferenceInterface @ 0x1C0104B50 (_OlmReferenceInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RhAppendHistory(
        __int64 a1,
        volatile signed __int32 a2,
        volatile signed __int32 a3,
        __int64 a4,
        __int64 a5)
{
  volatile signed __int32 *v5; // r9
  signed __int32 v6; // r11d
  volatile unsigned __int32 v7; // r10d
  unsigned __int32 v8; // r11d
  unsigned int v9; // ebx
  volatile unsigned __int32 v10; // ecx
  __int64 result; // rax
  __int64 v12; // rcx
  signed __int32 v13; // r11d

  v5 = (volatile signed __int32 *)OlmInterfaceHistory;
  v6 = _InterlockedExchangeAdd((volatile signed __int32 *)OlmInterfaceHistory + 1, 1u);
  v7 = *v5;
  v8 = v6 + 1;
  v9 = 0;
  if ( *v5 )
  {
    v10 = *v5;
    do
    {
      result = v8 / v10;
      v7 = v10;
      if ( !v5[8 * (v8 % v10) + 3] )
        break;
      v13 = _InterlockedExchangeAdd(v5 + 1, 1u);
      v7 = *v5;
      v8 = v13 + 1;
      ++v9;
      v10 = *v5;
    }
    while ( v9 < *v5 );
  }
  if ( v9 < v7 )
  {
    v12 = 8LL * (v8 % v7);
    *(_QWORD *)&v5[v12 + 6] = "minio\\netio\\transport\\tcp\\olm.c";
    result = a5;
    *(_QWORD *)&v5[v12 + 8] = a5;
    v5[v12 + 2] = a2;
    v5[v12 + 4] = a3;
  }
  return result;
}
