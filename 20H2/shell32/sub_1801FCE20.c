/*
 * XREFs of sub_1801FCE20 @ 0x1801FCE20
 * Callers:
 *     sub_1801F90C8 @ 0x1801F90C8 (sub_1801F90C8.c)
 * Callees:
 *     sub_18006C028 @ 0x18006C028 (sub_18006C028.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180089470 @ 0x180089470 (sub_180089470.c)
 *     sub_180093E5C @ 0x180093E5C (sub_180093E5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3100 @ 0x1801E3100 (sub_1801E3100.c)
 *     sub_1801E3564 @ 0x1801E3564 (sub_1801E3564.c)
 *     sub_1801E645C @ 0x1801E645C (sub_1801E645C.c)
 *     sub_1801F2114 @ 0x1801F2114 (sub_1801F2114.c)
 *     sub_1801F2318 @ 0x1801F2318 (sub_1801F2318.c)
 *     sub_1801F92B0 @ 0x1801F92B0 (sub_1801F92B0.c)
 *     sub_1801FD768 @ 0x1801FD768 (sub_1801FD768.c)
 *     sub_1802000D0 @ 0x1802000D0 (sub_1802000D0.c)
 *     sub_18020030C @ 0x18020030C (sub_18020030C.c)
 *     sub_1802009CC @ 0x1802009CC (sub_1802009CC.c)
 *     sub_18050FE18 @ 0x18050FE18 (sub_18050FE18.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801FCE20(IUnknown *punkSite, int a2, int a3)
{
  int v6; // edi
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  _DWORD v12[4]; // [rsp+20h] [rbp-198h] BYREF
  _QWORD v13[40]; // [rsp+30h] [rbp-188h] BYREF

  v6 = -2147467259;
  if ( ((__int64)punkSite[100].lpVtbl & 0x20000) == 0 )
  {
    sub_1801E3100((__int64)v13, (__int64)"DefView_Filter");
    v13[0] = off_1805B29C0;
    sub_1801F2114((__int64)v13);
    if ( (sub_18006C028((__int64)punkSite[163].lpVtbl) & 0x40000000) != 0 )
    {
      lpVtbl = punkSite[134].lpVtbl;
      if ( lpVtbl )
      {
        if ( LOWORD(lpVtbl->QueryInterface) && punkSite[138].lpVtbl )
        {
          v6 = sub_1802000D0(punkSite);
          if ( v6 < 0 )
          {
            LocalFree(punkSite[134].lpVtbl);
            punkSite[134].lpVtbl = 0LL;
            sub_180071A98((__int64 *)&punkSite[138]);
          }
          goto LABEL_17;
        }
      }
    }
    if ( (unsigned int)sub_1802009CC(punkSite) && (punkSite[138].lpVtbl || HIDWORD(punkSite[137].lpVtbl)) )
    {
      v10 = sub_1801FD768(punkSite);
    }
    else
    {
      if ( (unsigned int)sub_18020030C(punkSite) )
      {
LABEL_17:
        sub_1801F92B0((__int64)punkSite, v8, v9);
        sub_1801F2318((__int64)v13, v6);
        v13[0] = off_1805B29C0;
        sub_1801E645C((__int64)v13);
        sub_1801E3564((__int64)v13);
        return (unsigned int)v6;
      }
      (*((void (__fastcall **)(struct IUnknownVtbl *, __int64, _DWORD *))punkSite[120].lpVtbl->QueryInterface + 3))(
        punkSite[120].lpVtbl,
        2LL,
        v12);
      if ( v12[0] )
        sub_18050FE18((IUnknown *)((unsigned __int64)&punkSite[25] & -(__int64)(punkSite != 0LL)));
      sub_180093E5C((__int64)punkSite);
      v10 = sub_180089470(punkSite, 0, a2, a3);
    }
    v6 = v10;
    goto LABEL_17;
  }
  return (unsigned int)v6;
}
