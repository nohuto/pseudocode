/*
 * XREFs of TcpGetSynTcbConnectionObject @ 0x1C00F8728
 * Callers:
 *     TcpGetConnectionObject @ 0x1C00231CC (TcpGetConnectionObject.c)
 * Callees:
 *     TcpComputeMssOption @ 0x1C00F61C4 (TcpComputeMssOption.c)
 */

__int64 __fastcall TcpGetSynTcbConnectionObject(__int64 a1, int a2, __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // rbx
  unsigned int ProcessId; // eax
  __int64 v8; // rdx
  char v9; // cl
  __int64 result; // rax

  if ( a2 >= 3 )
  {
    if ( a2 <= 4 )
    {
      if ( *(_DWORD *)(a3 + 40) >= 0x20u )
      {
        v6 = *(_QWORD *)(a3 + 32);
        *(_DWORD *)(a3 + 40) = 32;
        *(_BYTE *)v6 = (*(_BYTE *)(a1 + 130) & 0x10) != 0;
        *(_BYTE *)(v6 + 1) = (*(_BYTE *)(a1 + 130) & 0x20) != 0;
        *(_BYTE *)(v6 + 2) = *(_BYTE *)(a1 + 130) >> 7;
        *(_DWORD *)(v6 + 4) = *(unsigned __int8 *)(a1 + 163);
        *(_DWORD *)(v6 + 8) = *(unsigned __int8 *)(a1 + 162);
        ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(*(_QWORD *)(a1 + 88) + 48LL));
        *(_QWORD *)(v6 + 24) = 0LL;
        *(_QWORD *)(v6 + 16) = 0LL;
        *(_DWORD *)(v6 + 12) = ProcessId;
      }
      if ( *(_DWORD *)(a3 + 24) >= 0x10u )
      {
        v8 = *(_QWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 16;
        *(_DWORD *)v8 = 4;
        v9 = *(_BYTE *)(*(_QWORD *)(a1 + 88) + 265LL);
        *(_DWORD *)(v8 + 8) = 0;
        *(_BYTE *)(v8 + 4) = (v9 & 0x10) != 0;
        *(_DWORD *)(v8 + 12) = (int)(*(_DWORD *)(a1 + 168) << 8) >> 8;
      }
      return 0LL;
    }
    if ( a2 == 6 )
    {
      if ( *(_DWORD *)(a3 + 40) >= 0xCu )
      {
        v5 = *(_QWORD *)(a3 + 32);
        *(_DWORD *)(a3 + 40) = 12;
        *(_BYTE *)v5 = 0;
        *(_DWORD *)(v5 + 4) = *(unsigned __int16 *)(a1 + 160);
        *(_DWORD *)(v5 + 8) = TcpComputeMssOption(
                                *(_QWORD *)(a1 + 72),
                                *(_QWORD *)(*(_QWORD *)(a1 + 80) + 8LL),
                                0LL,
                                *(_BYTE *)(*(_QWORD *)(a1 + 72) + 156LL),
                                0);
      }
      return 0LL;
    }
  }
  *(_DWORD *)(a3 + 24) = 0;
  result = 3221225659LL;
  *(_DWORD *)(a3 + 40) = 0;
  *(_DWORD *)(a3 + 8) = 0;
  return result;
}
