/*
 * XREFs of sub_18049F2B4 @ 0x18049F2B4
 * Callers:
 *     sub_18049CAF8 @ 0x18049CAF8 (sub_18049CAF8.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DD160 @ 0x1801DD160 (sub_1801DD160.c)
 *     sub_18020EA48 @ 0x18020EA48 (sub_18020EA48.c)
 *     sub_180574854 @ 0x180574854 (sub_180574854.c)
 *     sub_1805748D4 @ 0x1805748D4 (sub_1805748D4.c)
 *     sub_180574984 @ 0x180574984 (sub_180574984.c)
 *     sub_1805751A0 @ 0x1805751A0 (sub_1805751A0.c)
 *     sub_180575ED0 @ 0x180575ED0 (sub_180575ED0.c)
 *     sub_180575FE8 @ 0x180575FE8 (sub_180575FE8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18049F2B4(
        IUnknown *punkSite,
        __int64 a2,
        HWND a3,
        const WCHAR *a4,
        LPCWSTR psz,
        int a6,
        __int64 a7)
{
  HMONITOR v10; // rax
  IUnknown *v11; // rbx
  int v12; // eax
  int v14; // [rsp+20h] [rbp-E0h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v17[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+44h] [rbp-BCh]
  HWND v19; // [rsp+48h] [rbp-B8h]
  CHAR *v20; // [rsp+50h] [rbp-B0h]
  LPWSTR v21; // [rsp+88h] [rbp-78h]
  CHAR pszDst[72]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v23[3]; // [rsp+F0h] [rbp-10h] BYREF
  LPWSTR ppwsz; // [rsp+108h] [rbp+8h] BYREF

  sub_180574854(v17);
  v18 = a6 & 0x54908500 | v18 & ~(a6 & 0x54908500);
  if ( a3 )
  {
    v19 = a3;
    v10 = MonitorFromWindow(a3, 1u);
    sub_1805751A0(v17, v10);
  }
  if ( a4 )
  {
    SHUnicodeToAnsi(a4, pszDst, 64);
    v20 = pszDst;
  }
  if ( psz )
  {
    v18 |= 0x4000u;
    SHStrDupW(psz, &ppwsz);
    v21 = ppwsz;
  }
  v11 = 0LL;
  punk = 0LL;
  v12 = *(_DWORD *)(a7 + 16);
  if ( !v12 || v12 == 3 )
  {
    sub_18001D3AC((__int64 *)&punk);
    sub_180575ED0(punkSite, *(_QWORD *)a7, *(_QWORD *)(a7 + 8), &punk);
    goto LABEL_15;
  }
  if ( v12 == 1 )
  {
    sub_18001D3AC((__int64 *)&punk);
    sub_180575FE8(punkSite, *(HWND *)(a7 + 8));
LABEL_15:
    v11 = punk;
    goto LABEL_16;
  }
  v16[0] = 0LL;
  v14 = 2;
  sub_18001D3AC(v16);
  if ( (int)sub_18020EA48(v16, &v14) >= 0 )
  {
    sub_1801DD160((__int64 *)&punk, (v16[0] + 40) & ((unsigned __int128)-(__int128)(unsigned __int64)v16[0] >> 64));
    v11 = punk;
    IUnknown_SetSite(punk, punkSite);
  }
  sub_18001D3AC(v16);
LABEL_16:
  sub_180071A98(v23);
  if ( v11 )
    ((void (__fastcall *)(IUnknown *, const IID *, __int64 *))v11->lpVtbl->QueryInterface)(v11, &iid, v23);
  sub_180574984(v17);
  sub_18001D3AC((__int64 *)&punk);
  return sub_1805748D4(v17);
}
