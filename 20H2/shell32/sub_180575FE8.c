/*
 * XREFs of sub_180575FE8 @ 0x180575FE8
 * Callers:
 *     sub_18049F2B4 @ 0x18049F2B4 (sub_18049F2B4.c)
 * Callees:
 *     sub_18000A654 @ 0x18000A654 (sub_18000A654.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_1800653A8 @ 0x1800653A8 (sub_1800653A8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180575974 @ 0x180575974 (sub_180575974.c)
 *     sub_1805759C4 @ 0x1805759C4 (sub_1805759C4.c)
 *     sub_180575DE8 @ 0x180575DE8 (sub_180575DE8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180575FE8(
        IUnknown *punkSite,
        HWND hWnd,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64 *),
        IUnknown **a4)
{
  int v8; // edi
  HMONITOR v9; // rsi
  IUnknown *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rax
  IUnknown *v13; // rbx
  IUnknown *v15; // [rsp+30h] [rbp-79h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-71h] BYREF
  int v17; // [rsp+40h] [rbp-69h] BYREF
  __int64 v18[2]; // [rsp+48h] [rbp-61h] BYREF
  tagRECT Rect; // [rsp+58h] [rbp-51h] BYREF
  __int128 v20; // [rsp+70h] [rbp-39h] BYREF
  int v21; // [rsp+80h] [rbp-29h]
  tagMONITORINFO mi; // [rsp+90h] [rbp-19h] BYREF

  v18[1] = -2LL;
  punk = punkSite;
  v18[0] = (__int64)hWnd;
  *a4 = 0LL;
  v8 = sub_180575DE8(punkSite, (__int64)hWnd, &v17);
  if ( v8 >= 0 )
  {
    v9 = MonitorFromWindow(hWnd, 1u);
    if ( v9
      && (mi.cbSize = 40, memset(&mi.rcMonitor, 0, 36), GetMonitorInfoW(v9, &mi))
      && GetWindowRect(hWnd, &Rect)
      && (Rect.left != mi.rcMonitor.left || Rect.right != mi.rcMonitor.right) )
    {
      *(_QWORD *)&Rect.left = 0LL;
      LODWORD(v15) = 0;
      v8 = sub_180575974((__int64 *)&Rect.left, &v17, (int *)&v15, (__int64 *)&punk);
      if ( v8 >= 0 )
      {
        IUnknown_SetSite(
          (IUnknown *)((*(_QWORD *)&Rect.left + 40LL) & -(__int64)(*(_QWORD *)&Rect.left != 0LL)),
          punkSite);
        *(_DWORD *)(*(_QWORD *)&Rect.left + 196LL) = 16;
        if ( a3 )
        {
          v15 = 0LL;
          LOWORD(mi.cbSize) = 0;
          *(_QWORD *)&v20 = 0x4B399F799F4C2855LL;
          *((_QWORD *)&v20 + 1) = 0xF3D5E12DD4E1D0A8uLL;
          v21 = 10;
          if ( (int)sub_18000A654((__int64)&v15, a3, 1u, (__int64)&v20, 1u) >= 0 )
          {
            v20 = xmmword_180602A08;
            v21 = 10;
            if ( (int)sub_1800653A8(&v15, (__int64)&v20, &mi) >= 0 )
              *(_DWORD *)(*(_QWORD *)&Rect.left + 164LL) = 1;
          }
          PropVariantClear((PROPVARIANT *)&mi);
          sub_18001D3AC((__int64 *)&v15);
        }
        punk = 0LL;
        LODWORD(v15) = 0;
        sub_18001D3AC((__int64 *)&punk);
        v8 = sub_1805759C4((__int64 *)&punk, (int *)&v15, (__int64)L"Windows.UI.Search", v18);
        if ( v8 >= 0 )
        {
          IUnknown_SetSite(
            punk,
            (IUnknown *)((*(_QWORD *)&Rect.left + 40LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)&Rect.left >> 64)));
          v10 = punk;
          v15 = punk;
          sub_180021C14((__int64 *)&v15);
          v15 = 0LL;
          *a4 = v10;
          sub_18001D3AC((__int64 *)&v15);
        }
        sub_18001D3AC((__int64 *)&punk);
      }
    }
    else
    {
      *(_QWORD *)&Rect.left = 0LL;
      LODWORD(v15) = 0;
      v8 = sub_180575974((__int64 *)&Rect.left, &v17, (int *)&v15, (__int64 *)&punk);
      if ( v8 >= 0 )
      {
        *(_DWORD *)(*(_QWORD *)&Rect.left + 164LL) = 1;
        v11 = *(_QWORD *)&Rect.left;
        *(_QWORD *)(*(_QWORD *)&Rect.left + 176LL) = v9;
        *(_DWORD *)(v11 + 152) |= 0x20u;
        v12 = *(_QWORD *)&Rect.left;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 168LL) = 1;
        *(_QWORD *)(v12 + 184) = hWnd;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 160LL) = 0;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 196LL) = 16;
        v13 = (IUnknown *)((*(_QWORD *)&Rect.left + 40LL) & -(__int64)(*(_QWORD *)&Rect.left != 0LL));
        punk = v13;
        sub_180021C14((__int64 *)&punk);
        punk = 0LL;
        *a4 = v13;
        sub_18001D3AC((__int64 *)&punk);
      }
    }
    sub_18001D3AC((__int64 *)&Rect.left);
  }
  return (unsigned int)v8;
}
