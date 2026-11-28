/*
 * XREFs of sub_1802799BC @ 0x1802799BC
 * Callers:
 *     sub_18027A730 @ 0x18027A730 (sub_18027A730.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802793EC @ 0x1802793EC (sub_1802793EC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802799BC(LPVOID *a1, IUnknown *a2, IID *a3)
{
  int v6; // eax
  HRESULT v7; // ebx
  void *v8; // rcx
  LPVOID v9; // rdi
  __int64 (__fastcall *v10)(LPVOID, LPVOID, __int64 *); // rbx
  int v11; // eax
  void *v12; // rcx
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-28h] BYREF
  char v15; // [rsp+30h] [rbp-20h]
  __int64 v16; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]

  *a3 = stru_180602260;
  v6 = sub_1802793EC(a1);
  v7 = v6;
  if ( v6 >= 0 )
  {
    pv = 0LL;
    ppidl = 0LL;
    v15 = 1;
    v7 = SHGetIDListFromObject(a2, &ppidl);
    if ( v15 )
    {
      v8 = pv;
      pv = ppidl;
      if ( v8 )
        CoTaskMemFree(v8);
    }
    if ( v7 >= 0 )
    {
      v16 = 0LL;
      v9 = *a1;
      v10 = *(__int64 (__fastcall **)(LPVOID, LPVOID, __int64 *))(*(_QWORD *)*a1 + 88LL);
      sub_18001D3AC(&v16);
      v7 = v10(v9, pv, &v16);
      if ( v7 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, IID *))(*(_QWORD *)v16 + 24LL))(v16, a3);
        v7 = v11;
        if ( v11 >= 0 )
          v7 = 0;
        else
          sub_18006CA9C(
            (int)retaddr,
            477,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
            v11);
      }
      sub_18001D3AC(&v16);
    }
    else
    {
      sub_18006CA9C(
        (int)retaddr,
        472,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        v7);
    }
    v12 = pv;
    pv = 0LL;
    if ( v12 )
      CoTaskMemFree(v12);
  }
  else
  {
    sub_18006CA9C((int)retaddr, 467, (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h", v6);
  }
  return (unsigned int)v7;
}
