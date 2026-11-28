/*
 * XREFs of sub_1801F8B38 @ 0x1801F8B38
 * Callers:
 *     sub_1801EE150 @ 0x1801EE150 (sub_1801EE150.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_18005FB08 @ 0x18005FB08 (sub_18005FB08.c)
 *     sub_1800B453C @ 0x1800B453C (sub_1800B453C.c)
 *     sub_1800C1860 @ 0x1800C1860 (sub_1800C1860.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E63BC @ 0x1801E63BC (sub_1801E63BC.c)
 *     sub_1801FFA78 @ 0x1801FFA78 (sub_1801FFA78.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801F8B38(IUnknown *punkSite, __int64 a2, __int64 a3, __int64 a4, LPVOID *a5)
{
  int v8; // ebx
  int v9; // r15d
  struct IUnknownVtbl *v10; // rcx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, struct IUnknownVtbl *, __int64, __int64, int, int, LPVOID *); // rdi
  __int64 v13; // rax
  int v14; // eax
  struct IUnknownVtbl *lpVtbl; // rdi
  __int64 (__fastcall *v16)(struct IUnknownVtbl *, struct IUnknownVtbl *, __int64, __int64, int, LPVOID *); // rbx
  __int64 v17; // rax
  void *v18; // rcx
  __int64 v20; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v22; // [rsp+50h] [rbp-20h] BYREF
  int v23; // [rsp+58h] [rbp-18h] BYREF

  IUnknown_SetSite((IUnknown *)punkSite[67].lpVtbl, punkSite);
  if ( a5 )
    *a5 = 0LL;
  if ( (int)sub_1800C1860((__int64)&punkSite[1], 1, &v23) < 0 || v23 <= 1 )
  {
    v22 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 72LL))(
           a2,
           &unk_180627700,
           &stru_1805FB728,
           &v22);
    if ( v8 >= 0 )
    {
      v20 = 0LL;
      pv = 0LL;
      if ( (*(__int64 (__fastcall **)(struct IUnknownVtbl *, void *, __int64 *))punkSite[67].lpVtbl->QueryInterface)(
             punkSite[67].lpVtbl,
             &unk_180604188,
             &v20) < 0 )
      {
        lpVtbl = punkSite[67].lpVtbl;
        v16 = (__int64 (__fastcall *)(struct IUnknownVtbl *, struct IUnknownVtbl *, __int64, __int64, int, LPVOID *))*((_QWORD *)lpVtbl->QueryInterface + 12);
        v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22);
        v14 = v16(lpVtbl, punkSite[78].lpVtbl, v17, a3, 1, &pv);
      }
      else
      {
        v9 = 68;
        v10 = punkSite[73].lpVtbl;
        if ( v10 && (unsigned int)sub_1801E63BC((__int64)v10) )
          v9 = 268435524;
        v11 = v20;
        v12 = *(__int64 (__fastcall **)(__int64, struct IUnknownVtbl *, __int64, __int64, int, int, LPVOID *))(*(_QWORD *)v20 + 24LL);
        v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22);
        v14 = v12(v11, punkSite[78].lpVtbl, v13, a3, 1, v9, &pv);
      }
      v8 = v14;
      if ( v14 >= 0 )
      {
        if ( a5 )
        {
          *a5 = pv;
          v18 = 0LL;
          pv = 0LL;
        }
        else
        {
          v18 = pv;
        }
        CoTaskMemFree(v18);
      }
      if ( v20 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    sub_1800E2310(&v22);
  }
  else
  {
    v8 = sub_18005FB08((__int64)punkSite, 1u, 0, &stru_1805F5500, &v20);
    if ( v8 < 0 )
      goto LABEL_29;
    v8 = sub_1801FFA78(punkSite, v20, a3);
    if ( v8 >= 0 && a5 )
      (*((void (__fastcall **)(struct IUnknownVtbl *, struct IUnknownVtbl *, _QWORD, __int64, _QWORD, LPVOID *, _QWORD))punkSite[67].lpVtbl->QueryInterface
       + 3))(
        punkSite[67].lpVtbl,
        punkSite[78].lpVtbl,
        0LL,
        a3,
        0LL,
        a5,
        0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  if ( v8 >= 0 )
  {
    SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    if ( LODWORD(punkSite[174].lpVtbl) )
      LODWORD(punkSite[177].lpVtbl) = 1;
    else
      sub_1800B453C((__int64)punkSite, 3u);
  }
LABEL_29:
  IUnknown_SetSite((IUnknown *)punkSite[67].lpVtbl, 0LL);
  return (unsigned int)v8;
}
