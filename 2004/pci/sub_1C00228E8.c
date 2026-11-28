/*
 * XREFs of sub_1C00228E8 @ 0x1C00228E8
 * Callers:
 *     sub_1C0022E10 @ 0x1C0022E10 (sub_1C0022E10.c)
 *     sub_1C0023E80 @ 0x1C0023E80 (sub_1C0023E80.c)
 * Callees:
 *     sub_1C002262C @ 0x1C002262C (sub_1C002262C.c)
 */

void __fastcall sub_1C00228E8(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  bool v4; // zf
  __int64 v7; // rcx
  __int64 v8; // rdx

  v4 = dword_1C0034778 == 0;
  *a2 = 0;
  *a3 = 0;
  if ( !v4 )
  {
    if ( *(_WORD *)(a1 + 82) )
    {
      if ( *(_WORD *)(a1 + 84) )
      {
        v7 = **(_QWORD **)(a1 + 8);
        if ( (*(_BYTE *)(*(_QWORD *)(v7 + 136) + 72LL) & 8) != 0 || (dword_1C0034400 & 0x80u) != 0 )
        {
          v8 = sub_1C002262C(*(_QWORD **)(v7 + 104));
          if ( v8 )
          {
            *a2 = 1;
            if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1768), 0, 0) & 8) == 0
              && !_InterlockedExchange((volatile __int32 *)(a1 + 1824), 1) )
            {
              _InterlockedOr64((volatile signed __int64 *)(**(_QWORD **)(a1 + 8) + 728LL), 0x4000000000uLL);
              _InterlockedOr((volatile signed __int32 *)(a1 + 1768), 8u);
              *(_QWORD *)(a1 + 1840) = v8;
              *a3 = 1;
              *(_QWORD *)(a1 + 1832) = a1;
              ExInterlockedInsertTailList(&ListHead, (PLIST_ENTRY)(a1 + 1808), &Lock);
            }
          }
        }
      }
    }
  }
}
