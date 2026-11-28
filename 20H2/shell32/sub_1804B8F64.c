/*
 * XREFs of sub_1804B8F64 @ 0x1804B8F64
 * Callers:
 *     sub_1804B81F0 @ 0x1804B81F0 (sub_1804B81F0.c)
 *     sub_1804B8364 @ 0x1804B8364 (sub_1804B8364.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18022ED8C @ 0x18022ED8C (sub_18022ED8C.c)
 *     sub_1804B8B0C @ 0x1804B8B0C (sub_1804B8B0C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804B8F64(IUnknown *punkSite, __int64 a2, struct IUnknownVtbl *a3, int a4)
{
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 (__fastcall *v11)(__int64, LPBC, void *, const IID *, IUnknown **); // rbx
  int v12; // eax
  void (__fastcall *v13)(__int64, _QWORD, LPVOID *); // rbx
  __int64 v14; // r9
  int v15; // eax
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *v18; // [rsp+38h] [rbp-18h] BYREF
  LPBC v19; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]

  v19 = 0LL;
  sub_18001DEC0((__int64 *)&v19);
  v9 = sub_18022ED8C(v8, (__int64)a3, &v19);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v18 = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64, LPBC, void *, const IID *, IUnknown **))(*(_QWORD *)a2 + 24LL);
    sub_18001D3AC((__int64 *)&v18);
    v12 = v11(a2, v19, &unk_1805F6618, &stru_1805F6698, &v18);
    v10 = v12;
    if ( v12 >= 0 )
    {
      pv = 0LL;
      v13 = *(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 40LL);
      sub_180058D2C(&pv, 0LL);
      v13(a2, 0LL, &pv);
      v15 = sub_1804B8B0C(punkSite, a3, v18, v14, a4, (const wchar_t *)pv);
      v10 = v15;
      if ( v15 >= 0 )
        v10 = 0;
      else
        sub_18006CA9C((int)retaddr, 618, (int)"shell\\shell32\\unicpp\\sendto.cpp", v15);
      if ( pv )
        CoTaskMemFree(pv);
    }
    else
    {
      sub_18006CA9C((int)retaddr, 612, (int)"shell\\shell32\\unicpp\\sendto.cpp", v12);
    }
    sub_18001D3AC((__int64 *)&v18);
  }
  else
  {
    sub_18006CA9C((int)retaddr, 609, (int)"shell\\shell32\\unicpp\\sendto.cpp", v9);
  }
  sub_18001DEC0((__int64 *)&v19);
  return v10;
}
