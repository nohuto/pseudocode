/*
 * XREFs of sub_1C005D6D0 @ 0x1C005D6D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C006DDB0 @ 0x1C006DDB0 (sub_1C006DDB0.c)
 */

char __fastcall sub_1C005D6D0(__int64 a1, __int64 a2)
{
  char v3; // di
  ULONGLONG Start; // rax
  ULONGLONG v5; // rdx
  bool v6; // cf
  UCHAR Attributes; // r9
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+20h] [rbp-28h] BYREF
  PRTL_RANGE Range; // [rsp+58h] [rbp+10h] BYREF

  Range = 0LL;
  memset(&Iterator, 0, sizeof(Iterator));
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 36LL) & 2) == 0 )
    return 0;
  v3 = 0;
  RtlGetFirstRange(*(PRTL_RANGE_LIST *)(a1 + 48), &Iterator, &Range);
  while ( 1 )
  {
    if ( !Range )
      return v3;
    Start = Range->Start;
    v5 = *(_QWORD *)(a2 + 16);
    v6 = v5 < Range->Start;
    if ( v5 > Range->Start )
    {
      if ( Range->End < v5 )
        goto LABEL_12;
      v6 = v5 < Start;
    }
    if ( !v6 || *(_QWORD *)(a2 + 24) >= Start )
    {
      Attributes = Range->Attributes;
      if ( (Attributes & *(_BYTE *)(a2 + 67)) == 0 )
        break;
    }
LABEL_12:
    RtlGetNextRange(&Iterator, &Range, 1u);
  }
  if ( Range->Owner == *(PVOID *)(*(_QWORD *)(a2 + 32) + 32LL) && (Attributes & 4) != 0 )
  {
    v3 = 1;
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 24);
    *(_QWORD *)a2 = v5;
    goto LABEL_12;
  }
  if ( (unsigned __int8)sub_1C006DDB0(Range->Start, Range->End) )
    *(_WORD *)(a2 + 64) |= 0x20u;
  return 0;
}
