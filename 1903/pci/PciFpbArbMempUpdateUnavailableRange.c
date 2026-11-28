/*
 * XREFs of PciFpbArbMempUpdateUnavailableRange @ 0x1C005BCB0
 * Callers:
 *     PciFpbArbMempAddResource @ 0x1C005B450 (PciFpbArbMempAddResource.c)
 * Callees:
 *     memset @ 0x1C000E840 (memset.c)
 */

int __fastcall PciFpbArbMempUpdateUnavailableRange(PRTL_RANGE_LIST RangeList, __int64 a2, struct _RTL_RANGE_LIST *a3)
{
  ULONGLONG v6; // rdi
  ULONGLONG v7; // rbp
  char v8; // r15
  int v9; // ebx
  unsigned __int64 Start; // r8
  unsigned __int64 End; // rsi
  bool v12; // cf
  int result; // eax
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+40h] [rbp-48h] BYREF
  PRTL_RANGE Range; // [rsp+98h] [rbp+10h] BYREF

  memset(&Iterator, 0, sizeof(Iterator));
  v6 = *(_QWORD *)a2;
  v7 = *(_QWORD *)(a2 + 8);
  v8 = 1;
  RtlGetFirstRange(a3, &Iterator, &Range);
  v9 = 0;
  while ( Range )
  {
    Start = Range->Start;
    End = Range->End;
    v12 = Range->Start < v6;
    if ( Range->Start > v6 )
    {
      if ( v7 < Start )
        goto LABEL_17;
      v12 = Start < v6;
    }
    if ( !v12 || End >= v6 )
    {
      if ( v6 < Start )
        goto LABEL_10;
      if ( End >= v7 )
        return v9;
      if ( v6 <= Start )
      {
LABEL_10:
        if ( v7 < End )
        {
          if ( v6 < Start )
          {
            result = RtlAddRange(
                       RangeList,
                       v6,
                       Start - 1,
                       *(_BYTE *)(a2 + 32),
                       1u,
                       *(PVOID *)(a2 + 16),
                       *(PVOID *)(a2 + 24));
            if ( result < 0 )
              return result;
            v8 = 0;
            break;
          }
        }
        else
        {
          if ( v6 != Start )
          {
            result = RtlAddRange(
                       RangeList,
                       v6,
                       Start - 1,
                       *(_BYTE *)(a2 + 32),
                       1u,
                       *(PVOID *)(a2 + 16),
                       *(PVOID *)(a2 + 24));
            if ( result < 0 )
              return result;
          }
          if ( v7 == End )
            return v9;
        }
      }
      v6 = End + 1;
    }
LABEL_17:
    RtlGetNextRange(&Iterator, &Range, 1u);
  }
  if ( v8 )
    return RtlAddRange(RangeList, v6, v7, *(_BYTE *)(a2 + 32), 1u, *(PVOID *)(a2 + 16), *(PVOID *)(a2 + 24));
  return v9;
}
