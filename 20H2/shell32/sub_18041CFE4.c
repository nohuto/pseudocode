/*
 * XREFs of sub_18041CFE4 @ 0x18041CFE4
 * Callers:
 *     sub_18041B5B0 @ 0x18041B5B0 (sub_18041B5B0.c)
 *     sub_18041BBE0 @ 0x18041BBE0 (sub_18041BBE0.c)
 *     sub_18041BC10 @ 0x18041BC10 (sub_18041BC10.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_180045E20 @ 0x180045E20 (sub_180045E20.c)
 *     sub_180048440 @ 0x180048440 (sub_180048440.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800653E0 @ 0x1800653E0 (sub_1800653E0.c)
 *     sub_18007D300 @ 0x18007D300 (sub_18007D300.c)
 *     sub_180083210 @ 0x180083210 (sub_180083210.c)
 *     sub_180083234 @ 0x180083234 (sub_180083234.c)
 *     sub_1800B23A0 @ 0x1800B23A0 (sub_1800B23A0.c)
 *     sub_1800BB2FC @ 0x1800BB2FC (sub_1800BB2FC.c)
 *     sub_1800D0CE0 @ 0x1800D0CE0 (sub_1800D0CE0.c)
 *     sub_1800D1050 @ 0x1800D1050 (sub_1800D1050.c)
 *     sub_1800D10B0 @ 0x1800D10B0 (sub_1800D10B0.c)
 *     sub_1800D1208 @ 0x1800D1208 (sub_1800D1208.c)
 *     sub_18010F0C0 @ 0x18010F0C0 (sub_18010F0C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1801E31A8 @ 0x1801E31A8 (sub_1801E31A8.c)
 *     sub_1801E35A0 @ 0x1801E35A0 (sub_1801E35A0.c)
 *     sub_1801E495C @ 0x1801E495C (sub_1801E495C.c)
 *     sub_1801E56C8 @ 0x1801E56C8 (sub_1801E56C8.c)
 *     sub_1801F2404 @ 0x1801F2404 (sub_1801F2404.c)
 *     sub_18021A7C8 @ 0x18021A7C8 (sub_18021A7C8.c)
 *     sub_18038C360 @ 0x18038C360 (sub_18038C360.c)
 *     sub_180419880 @ 0x180419880 (sub_180419880.c)
 *     sub_1804199B0 @ 0x1804199B0 (sub_1804199B0.c)
 *     sub_18041AD3C @ 0x18041AD3C (sub_18041AD3C.c)
 *     sub_18041B4D8 @ 0x18041B4D8 (sub_18041B4D8.c)
 *     sub_18041B540 @ 0x18041B540 (sub_18041B540.c)
 *     sub_18041C59C @ 0x18041C59C (sub_18041C59C.c)
 *     sub_18041C6E0 @ 0x18041C6E0 (sub_18041C6E0.c)
 *     sub_18041D438 @ 0x18041D438 (sub_18041D438.c)
 *     sub_18050F278 @ 0x18050F278 (sub_18050F278.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_18041CFE4(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  void *v4; // rbx
  __int64 v5; // rdi
  bool v6; // r14
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  HRESULT v11; // ebx
  __int64 v12; // rcx
  HRESULT v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  LPITEMIDLIST v17; // rcx
  char v19[4]; // [rsp+40h] [rbp-C0h] BYREF
  LONG v20; // [rsp+44h] [rbp-BCh] BYREF
  DWORD dwAttrb[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v23; // [rsp+60h] [rbp-A0h] BYREF
  int v24; // [rsp+70h] [rbp-90h]
  void *v25; // [rsp+80h] [rbp-80h] BYREF
  __int64 v26; // [rsp+88h] [rbp-78h] BYREF
  void *ppvOut; // [rsp+90h] [rbp-70h] BYREF
  LPITEMIDLIST ppidl; // [rsp+98h] [rbp-68h] BYREF
  __int64 v29; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v30; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v31[40]; // [rsp+B0h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+228h] [rbp+128h]

  sub_18038C360(&v30, *(IUnknown **)(a1 + 448));
  v4 = 0LL;
  v25 = 0LL;
  v5 = v30;
  if ( v30 )
  {
    sub_18010F0C0(&v25, 0LL);
    sub_180045E20(v5 + 48, &v25);
    v4 = v25;
  }
  sub_1801E31A8((__int64)v31, (__int64)"ProperTreeHostNavigate");
  v31[0] = off_1805C5FE0;
  sub_18041C6E0((__int64)v31, (__int64)v4);
  if ( v4 )
    CoTaskMemFree(v4);
  v22[0] = (__int64)a2;
  sub_180021C14(v22);
  v6 = 0;
  v29 = 0LL;
  if ( (int)sub_1800653E0(&v29, a2, 8u) >= 0 )
  {
    v8 = sub_18007D300(v7, a2);
    if ( v8 < 0 )
      sub_1801E13B8((int)retaddr, 1304, (int)"shell\\shell32\\propertreehost.cpp", v8);
    v23 = xmmword_180602D80;
    v24 = 1717;
    if ( (int)sub_180419880(&v29, &v23, &v20) >= 0 )
      v6 = v20 == 6;
  }
  sub_1801E56C8((__int64 *)dwAttrb, v5, *(int (__fastcall ****)(_QWORD, _DWORD *, __int64 *))(a1 + 448));
  if ( (int)(*a2)[6](a2, (const IID *)536936448, &v26) < 0 || (v26 & 0x20010000) == 0 || v6 || sub_18041AD3C(a2) )
  {
    if ( sub_18041AD3C(a2) )
    {
      if ( sub_1800BB2FC((__int64)a2) )
        sub_18041B4D8(v12);
      else
        sub_18041B540(v12);
    }
    v13 = sub_18041C59C(*(LPCWSTR *)(a1 + 400), dwAttrb[0], (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))a2);
    v11 = -2147024788;
    if ( !v6 )
      v11 = v13;
    v20 = v11;
  }
  else
  {
    v25 = 0LL;
    sub_18001DEC0((__int64 *)&v25);
    v11 = sub_18050F278(a2, v9, v10, &v25);
    v20 = v11;
    if ( v11 >= 0 )
    {
      ppvOut = 0LL;
      sub_18001D3AC((__int64 *)&ppvOut);
      v11 = IUnknown_QueryService(*(IUnknown **)(a1 + 448), &SID_STopLevelBrowser, &stru_1805F5240, &ppvOut);
      v20 = v11;
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(void *, void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v25, 524289LL);
        v20 = v11;
        if ( v11 >= 0 )
          sub_18041D438(a1, v25);
      }
      sub_18001D3AC((__int64 *)&ppvOut);
    }
    sub_18001DEC0((__int64 *)&v25);
  }
  if ( v11 >= 0 )
  {
    if ( *(_QWORD *)(a1 + 448) )
    {
      sub_1800D1208((DirectUI::Element *)a1, 2u);
      if ( sub_180083210(v14) )
      {
        sub_180083234(v15, (void (*)(void))sub_18010E4E0);
        sub_1801E495C(v16, 49, *(IUnknown **)dwAttrb, (__int64)a2);
      }
    }
  }
  sub_18001D3AC((__int64 *)dwAttrb);
  ppidl = 0LL;
  if ( SHGetIDListFromObject((IUnknown *)a2, &ppidl) >= 0 )
  {
    LODWORD(ppvOut) = sub_1800D1050() != 0;
    dwAttrb[0] = sub_1800D0CE0() != 0;
    LODWORD(v26) = sub_1800D10B0() != 0;
    v19[0] = (unsigned int)sub_18021A7C8(&ppidl->mkid.cb) != 0;
    LODWORD(v25) = 0;
    sub_1804199B0(&v25, &ppvOut, dwAttrb, &v26, v19, &v20, (__int64 *)&ppidl);
  }
  sub_1801F2404((__int64)v31, v11);
  v17 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v17);
  sub_18001D3AC(&v29);
  sub_18001DEC0(v22);
  v31[0] = off_1805C5FE0;
  sub_180048440(v31);
  sub_1801E35A0((__int64)v31);
  if ( v5 )
    sub_1800B23A0(v5);
  return (unsigned int)v11;
}
