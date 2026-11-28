/*
 * XREFs of NtfsAddFileEntryToBuffer @ 0x1C00CC10C
 * Callers:
 *     NtfsQueryFileLayoutWorker @ 0x1C00CAA60 (NtfsQueryFileLayoutWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFillBasicInfo @ 0x1C0020210 (NtfsFillBasicInfo.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C0211BE8 (NtfsAddLinkInformationToBuffer.c)
 */

__int64 __fastcall NtfsAddFileEntryToBuffer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // ebx
  unsigned int v8; // eax
  int v9; // eax
  int v10; // esi
  __int64 v11; // r15
  unsigned int v12; // eax
  __int64 v13; // r8

  v7 = 0;
  v8 = *(_DWORD *)(a2 + 44);
  if ( v8 < 0x28 )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v13 = 1198607LL;
      goto LABEL_15;
    }
  }
  else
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
    v9 = *(_DWORD *)(a3 + 176);
    v10 = v9 & 0x5AFFB7;
    if ( (v9 & 0x10000000) != 0 || (v9 & 0x20000000) != 0 && *(_DWORD *)(a3 + 8) != 9 )
      v10 = *(_DWORD *)(a3 + 176) & 0x5AFFA7 | 0x10;
    if ( !v10 )
      v10 = 128;
    *(_BYTE *)(a2 + 33) = 1;
    *(_DWORD *)(*(_QWORD *)a2 + 12LL) = v10;
    *(_BYTE *)(a2 + 33) = 0;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_DWORD *)(a2 + 40) = 0;
    *(_QWORD *)(a2 + 24) = *(_QWORD *)a2 + 40LL;
    if ( (**(_DWORD **)(a2 + 64) & 2) == 0 || (v7 = NtfsAddLinkInformationToBuffer(a1), v7 >= 0) )
    {
      if ( (**(_DWORD **)(a2 + 64) & 0x10) != 0 )
      {
        v11 = *(_QWORD *)(a2 + 24);
        v12 = *(_DWORD *)(a2 + 44);
        if ( v12 >= 0x40 )
        {
          *(_DWORD *)(a2 + 44) = v12 - 64;
          *(_DWORD *)(a2 + 48) += 64;
          *(_BYTE *)(a2 + 33) = 1;
          NtfsFillBasicInfo(v11, a3, a4, (_QWORD *)(a3 + 128));
          *(_DWORD *)(v11 + 32) = v10;
          *(_DWORD *)(v11 + 44) = *(_DWORD *)(a3 + 272);
          *(_DWORD *)(v11 + 40) = *(_DWORD *)(a3 + 256);
          *(_QWORD *)(v11 + 48) = *(_QWORD *)(a3 + 280);
          *(_DWORD *)(v11 + 56) = *(unsigned __int8 *)(a3 + 37);
          *(_DWORD *)(*(_QWORD *)a2 + 32LL) = v11 - *(_QWORD *)a2;
          *(_DWORD *)(*(_QWORD *)a2 + 36LL) = 60;
          *(_BYTE *)(a2 + 33) = 0;
          *(_QWORD *)(a2 + 24) += 64LL;
        }
        else
        {
          v7 = -1073741789;
          if ( NtfsStatusDebugFlags )
          {
            v13 = 1198717LL;
LABEL_15:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, v13);
          }
        }
      }
    }
  }
  return (unsigned int)v7;
}
