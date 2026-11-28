/*
 * XREFs of sub_180558E10 @ 0x180558E10
 * Callers:
 *     sub_180558980 @ 0x180558980 (sub_180558980.c)
 *     sub_180558C94 @ 0x180558C94 (sub_180558C94.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1805598DC @ 0x1805598DC (sub_1805598DC.c)
 */

__int64 __fastcall sub_180558E10(const WCHAR *a1, LPWSTR *a2)
{
  signed int v3; // ebx
  PSID Sid; // [rsp+38h] [rbp+10h]

  *a2 = 0LL;
  v3 = sub_1805598DC(a1);
  if ( v3 >= 0 )
  {
    if ( ConvertSidToStringSidW(Sid, a2) )
      v3 = 0;
    else
      v3 = sub_180036360();
    CoTaskMemFree(Sid);
  }
  return (unsigned int)v3;
}
