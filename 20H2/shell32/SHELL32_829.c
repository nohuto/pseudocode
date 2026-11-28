/*
 * XREFs of SHELL32_829 @ 0x180232BE0
 * Callers:
 *     sub_180066130 @ 0x180066130 (sub_180066130.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1805134CC @ 0x1805134CC (sub_1805134CC.c)
 *     sub_18055AEAC @ 0x18055AEAC (sub_18055AEAC.c)
 */

__int64 __fastcall SHELL32_829(__int64 a1, const WCHAR *a2, int a3, __int64 a4)
{
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  int v11; // ecx
  LONG cy; // eax
  __int64 v13; // rcx
  int v14; // ecx
  int v16; // [rsp+20h] [rbp-38h] BYREF
  tagSIZE sz; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v18[8]; // [rsp+30h] [rbp-28h] BYREF

  v7 = 0LL;
  if ( (unsigned int)sub_1805134CC(a2, &sz) )
  {
    v16 = 0;
    if ( a4 && (unsigned int)sub_18055AEAC(a4, &v16, v18) )
      v16 += 6;
    v11 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v9, v8) + 60);
    cy = sz.cy;
    v13 = (unsigned int)(v11 + 3);
    if ( (int)v13 > sz.cy )
      cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v13, v10) + 60) + 3;
    *(_DWORD *)(a1 + 16) = cy;
    if ( a3 )
      LODWORD(v7) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v13, v10) + 56);
    v14 = v7 + sz.cx;
    v7 = 1LL;
    *(_DWORD *)(a1 + 12) = v16 + 12 + v14;
  }
  return v7;
}
