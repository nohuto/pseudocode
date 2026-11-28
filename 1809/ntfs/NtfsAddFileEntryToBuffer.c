/*
 * XREFs of NtfsAddFileEntryToBuffer @ 0x1C01D8CCC
 * Callers:
 *     NtfsQueryFileLayoutWorker @ 0x1C01E59E0 (NtfsQueryFileLayoutWorker.c)
 * Callees:
 *     NtfsFillBasicInfo @ 0x1C0022688 (NtfsFillBasicInfo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01D925C (NtfsAddLinkInformationToBuffer.c)
 */

__int64 __fastcall NtfsAddFileEntryToBuffer(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // r8
  int v10; // eax
  int v11; // esi
  __int64 v12; // r15
  unsigned int v13; // eax

  v7 = 0;
  v8 = *(_DWORD *)(a2 + 44);
  if ( v8 >= 0x28 )
  {
    *(_DWORD *)(a2 + 44) = v8 - 40;
    *(_DWORD *)(a2 + 48) += 40;
    *(_WORD *)(a2 + 32) = 257;
    **(_DWORD **)a2 = 1;
    *(_DWORD *)(*(_QWORD *)a2 + 4LL) = 0;
    *(_DWORD *)(*(_QWORD *)a2 + 8LL) = 0;
    *(_DWORD *)(*(_QWORD *)a2 + 24LL) = 0;
    *(_DWORD *)(*(_QWORD *)a2 + 28LL) = 0;
    *(_DWORD *)(*(_QWORD *)a2 + 32LL) = 0;
    *(_DWORD *)(*(_QWORD *)a2 + 36LL) = 0;
    *(_QWORD *)(*(_QWORD *)a2 + 16LL) = *(_QWORD *)(a3 + 8);
    *(_BYTE *)(a2 + 33) = 0;
    v10 = *(_DWORD *)(a3 + 176);
    v11 = v10 & 0x5AFFB7;
    if ( (v10 & 0x10000000) != 0 || (v10 & 0x20000000) != 0 && *(_DWORD *)(a3 + 8) != 9 )
      v11 = *(_DWORD *)(a3 + 176) & 0x5AFFA7 | 0x10;
    if ( !v11 )
      v11 = 128;
    *(_BYTE *)(a2 + 33) = 1;
    *(_DWORD *)(*(_QWORD *)a2 + 12LL) = v11;
    *(_BYTE *)(a2 + 33) = 0;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_DWORD *)(a2 + 40) = 0;
    *(_QWORD *)(a2 + 24) = *(_QWORD *)a2 + 40LL;
    if ( (**(_DWORD **)(a2 + 64) & 2) == 0 || (v7 = NtfsAddLinkInformationToBuffer(a1), v7 >= 0) )
    {
      if ( (**(_DWORD **)(a2 + 64) & 0x10) != 0 )
      {
        v12 = *(_QWORD *)(a2 + 24);
        v13 = *(_DWORD *)(a2 + 44);
        if ( v13 < 0x40 )
        {
          v7 = -1073741789;
          if ( !NtfsStatusDebugFlags )
            return (unsigned int)v7;
          v9 = 1208188LL;
          goto LABEL_4;
        }
        *(_DWORD *)(a2 + 44) = v13 - 64;
        *(_DWORD *)(a2 + 48) += 64;
        *(_BYTE *)(a2 + 33) = 1;
        NtfsFillBasicInfo((_QWORD *)v12, a3, a4, (_QWORD *)(a3 + 128));
        *(_DWORD *)(v12 + 32) = v11;
        *(_DWORD *)(v12 + 44) = *(_DWORD *)(a3 + 272);
        *(_DWORD *)(v12 + 40) = *(_DWORD *)(a3 + 264);
        *(_QWORD *)(v12 + 48) = *(_QWORD *)(a3 + 280);
        *(_DWORD *)(v12 + 56) = *(unsigned __int8 *)(a3 + 37);
        *(_DWORD *)(*(_QWORD *)a2 + 32LL) = v12 - *(_QWORD *)a2;
        *(_DWORD *)(*(_QWORD *)a2 + 36LL) = 60;
        *(_BYTE *)(a2 + 33) = 0;
        *(_QWORD *)(a2 + 24) += 64LL;
      }
    }
  }
  else
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1208078LL;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, v9);
    }
  }
  return (unsigned int)v7;
}
