/*
 * XREFs of sub_180278158 @ 0x180278158
 * Callers:
 *     sub_1802774CC @ 0x1802774CC (sub_1802774CC.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     ExtractIconW @ 0x1801B2D50 (ExtractIconW.c)
 *     sub_1801B5E98 @ 0x1801B5E98 (sub_1801B5E98.c)
 *     sub_1801CBCA8 @ 0x1801CBCA8 (sub_1801CBCA8.c)
 *     sub_180278354 @ 0x180278354 (sub_180278354.c)
 */

__int64 __fastcall sub_180278158(__int64 a1, __int64 a2, HWND a3)
{
  unsigned int v5; // eax
  unsigned int v6; // r14d
  WPARAM v7; // r8
  UINT v8; // ebp
  HICON IconW; // rdi
  UINT nIconIndex[4]; // [rsp+30h] [rbp-258h] BYREF
  WCHAR pszExeFileName[264]; // [rsp+40h] [rbp-248h] BYREF

  nIconIndex[0] = -1;
  pszExeFileName[0] = 0;
  v5 = sub_1801B5E98(a3, a2, 1, pszExeFileName, 260, nIconIndex);
  *(_DWORD *)(a1 + 1108) = v5;
  v6 = v5;
  if ( !v5 )
  {
    v8 = nIconIndex[0];
    IconW = ExtractIconW(hInstance, pszExeFileName, nIconIndex[0]);
    if ( IconW )
    {
      if ( (int)sub_180055790((_WORD *)(a1 + 584), 260LL, (__int64)pszExeFileName) >= 0 )
      {
        *(_DWORD *)(a1 + 1104) = v8;
        v7 = (WPARAM)IconW;
        goto LABEL_10;
      }
      DestroyIcon(IconW);
    }
LABEL_12:
    *(_DWORD *)(a1 + 1108) = -2147023673;
    return v6;
  }
  if ( v5 == 1 )
  {
    if ( !(unsigned int)sub_180278354(a1, a3) )
    {
      if ( (*(int (__fastcall **)(_QWORD, UINT *))(**(_QWORD **)(a1 + 56) + 40LL))(*(_QWORD *)(a1 + 56), nIconIndex) >= 0 )
      {
        v7 = *(_QWORD *)nIconIndex;
LABEL_10:
        sub_1801CBCA8(a3, 14184, v7);
        return v6;
      }
      goto LABEL_12;
    }
    *(_DWORD *)(a1 + 1108) = 0;
  }
  return v6;
}
