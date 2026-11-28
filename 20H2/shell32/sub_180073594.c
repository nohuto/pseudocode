/*
 * XREFs of sub_180073594 @ 0x180073594
 * Callers:
 *     sub_1800732DC @ 0x1800732DC (sub_1800732DC.c)
 *     sub_18035E350 @ 0x18035E350 (sub_18035E350.c)
 * Callees:
 *     sub_1800735F0 @ 0x1800735F0 (sub_1800735F0.c)
 */

__int64 __fastcall sub_180073594(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  if ( (int)sub_1800735F0(a2, *(IUnknown **)(a1 + 216), (__int64)&v4) >= 0 )
    return (v4 & 2) == 0;
  return v2;
}
