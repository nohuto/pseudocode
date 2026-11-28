/*
 * XREFs of sub_18051005C @ 0x18051005C
 * Callers:
 *     sub_180510640 @ 0x180510640 (sub_180510640.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18050EBE0 @ 0x18050EBE0 (sub_18050EBE0.c)
 */

__int64 __fastcall sub_18051005C(WCHAR *a1, __int64 a2)
{
  int v4; // ecx
  int v5; // esi
  unsigned int v6; // edi
  WCHAR v8; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  do
  {
    if ( !*a1 )
      break;
    v5 = 0;
    v6 = 0;
    do
    {
      if ( v6 >= 7 )
        break;
      if ( *a1 == *((_WORD *)&unk_1805DA960 + 8 * v6) )
      {
        v5 = 1;
        v4 = sub_18050EBE0(a2, *((const WCHAR **)&unk_1805DA960 + 2 * v6 + 1), 0xFFFFFFFF);
      }
      ++v6;
    }
    while ( !v5 );
    if ( !v5 )
    {
      v8 = *a1;
      v4 = sub_18050EBE0(a2, &v8, 1u);
    }
    ++a1;
  }
  while ( v4 >= 0 );
  return (unsigned int)v4;
}
