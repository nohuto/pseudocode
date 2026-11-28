/*
 * XREFs of TcpGetSynTcbConnectionObject @ 0x1C0134988
 * Callers:
 *     TcpGetConnectionObject @ 0x1C005D56C (TcpGetConnectionObject.c)
 * Callees:
 *     TcpComputeMssOption @ 0x1C0133D64 (TcpComputeMssOption.c)
 */

__int64 __fastcall TcpGetSynTcbConnectionObject(__int64 a1, int a2, __int64 a3)
{
  __int64 v5; // rbx
  bool v6; // r14
  __int64 v7; // rbx
  unsigned int ProcessId; // eax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 result; // rax

  if ( a2 >= 3 )
  {
    if ( a2 <= 4 )
    {
      v6 = 1;
      if ( *(_DWORD *)(a3 + 40) >= 0x20u )
      {
        v7 = *(_QWORD *)(a3 + 32);
        *(_DWORD *)(a3 + 40) = 32;
        *(_BYTE *)v7 = (*(_BYTE *)(a1 + 130) & 0x10) != 0;
        *(_BYTE *)(v7 + 1) = (*(_BYTE *)(a1 + 130) & 0x20) != 0;
        *(_BYTE *)(v7 + 2) = *(_BYTE *)(a1 + 130) >> 7;
        *(_DWORD *)(v7 + 4) = *(unsigned __int8 *)(a1 + 163);
        *(_DWORD *)(v7 + 8) = *(unsigned __int8 *)(a1 + 162);
        ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(*(_QWORD *)(a1 + 88) + 48LL));
        *(_QWORD *)(v7 + 24) = 0LL;
        *(_QWORD *)(v7 + 16) = 0LL;
        *(_DWORD *)(v7 + 12) = ProcessId;
      }
      if ( *(_DWORD *)(a3 + 24) >= 0x10u )
      {
        v9 = *(_QWORD *)(a3 + 16);
        *(_DWORD *)(a3 + 24) = 16;
        *(_DWORD *)v9 = 4;
        v10 = *(_QWORD *)(a1 + 88);
        if ( v10 )
          v6 = (*(_BYTE *)(v10 + 257) & 0x10) != 0;
        *(_BYTE *)(v9 + 4) = v6;
        *(_DWORD *)(v9 + 8) = 0;
        *(_DWORD *)(v9 + 12) = (int)(*(_DWORD *)(a1 + 168) << 8) >> 8;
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
