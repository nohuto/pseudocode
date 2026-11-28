/*
 * XREFs of ArbOverrideConflict @ 0x1C0064F90
 * Callers:
 *     <none>
 * Callees:
 *     RtlGetFirstRange_0 @ 0x1C000D6D5 (RtlGetFirstRange_0.c)
 *     RtlGetNextRange_0 @ 0x1C000D6E7 (RtlGetNextRange_0.c)
 *     memset @ 0x1C000E840 (memset.c)
 */

char __fastcall ArbOverrideConflict(__int64 a1, __int64 a2)
{
  char v4; // di
  unsigned __int64 Start; // rax
  unsigned __int64 v6; // r8
  bool v7; // cf
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+20h] [rbp-28h] BYREF
  PRTL_RANGE Range; // [rsp+58h] [rbp+10h] BYREF

  memset(&Iterator, 0, sizeof(Iterator));
  v4 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 36LL) & 2) != 0 )
  {
    RtlGetFirstRange_0(*(PRTL_RANGE_LIST *)(a1 + 48), &Iterator, &Range);
    while ( 1 )
    {
      if ( !Range )
        return v4;
      Start = Range->Start;
      v6 = *(_QWORD *)(a2 + 16);
      v7 = v6 < Range->Start;
      if ( v6 > Range->Start )
      {
        if ( Range->End < v6 )
          goto LABEL_12;
        v7 = v6 < Start;
      }
      if ( (!v7 || *(_QWORD *)(a2 + 24) >= Start) && (Range->Attributes & *(_BYTE *)(a2 + 67)) == 0 )
      {
        if ( Range->Owner != *(void **)(*(_QWORD *)(a2 + 32) + 32LL)
          || (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 36LL) & 2) == 0 )
        {
          return 0;
        }
        v4 = 1;
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 24);
        *(_QWORD *)a2 = v6;
      }
LABEL_12:
      RtlGetNextRange_0(&Iterator, &Range, 1u);
    }
  }
  return 0;
}
