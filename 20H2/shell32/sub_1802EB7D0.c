/*
 * XREFs of sub_1802EB7D0 @ 0x1802EB7D0
 * Callers:
 *     sub_1802EAF10 @ 0x1802EAF10 (sub_1802EAF10.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802ECAC8 @ 0x1802ECAC8 (sub_1802ECAC8.c)
 *     sub_1802ED6DC @ 0x1802ED6DC (sub_1802ED6DC.c)
 */

__int64 __fastcall sub_1802EB7D0(__int64 a1, _DWORD *a2, tagRECT *a3)
{
  int v6; // ebx
  WCHAR pszPath[2]; // [rsp+30h] [rbp-58h] BYREF
  int v9; // [rsp+34h] [rbp-54h]
  __int128 v10; // [rsp+40h] [rbp-48h]
  __int128 v11; // [rsp+50h] [rbp-38h] BYREF

  SetRectEmpty(a3);
  v6 = -2147467259;
  if ( *(_QWORD *)(a1 + 64) )
  {
    if ( *(_DWORD *)(a1 + 24)
      || (v6 = sub_1802ED6DC(a1, (unsigned int)(a2[2] - *a2), (unsigned int)(a2[3] - a2[1])), v6 >= 0) )
    {
      v6 = sub_1802ECAC8(a1, &v11);
      if ( v6 >= 0 )
      {
        *(_DWORD *)pszPath = a2[2] - *a2;
        v9 = a2[3] - a2[1];
        v10 = v11;
        PathAddBackslashW_0(pszPath);
        SetRect(a3, 0, 0, DWORD2(v10) - v10, HIDWORD(v10) - DWORD1(v10));
      }
    }
  }
  return (unsigned int)v6;
}
