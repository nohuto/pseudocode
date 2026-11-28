/*
 * XREFs of sub_180448CC4 @ 0x180448CC4
 * Callers:
 *     sub_18044A868 @ 0x18044A868 (sub_18044A868.c)
 * Callees:
 *     sub_18044127C @ 0x18044127C (sub_18044127C.c)
 */

__int64 __fastcall sub_180448CC4(__int64 a1)
{
  unsigned int v2; // ebx
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)sub_18044127C(*(const WCHAR **)(a1 + 184), 0x110000u, &v4) < 0 )
    return 0;
  if ( (v4 & 0x110000) == 0 )
    return 0;
  v2 = 1;
  if ( *(_QWORD *)(a1 + 240) )
  {
    if ( (int)sub_18044127C(*(const WCHAR **)(a1 + 232), 4u, &v4) < 0 || (v4 & 4) == 0 )
      return 0;
  }
  return v2;
}
