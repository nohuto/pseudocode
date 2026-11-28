/*
 * XREFs of sub_1800D0AE4 @ 0x1800D0AE4
 * Callers:
 *     sub_18008D390 @ 0x18008D390 (sub_18008D390.c)
 *     sub_1800D0230 @ 0x1800D0230 (sub_1800D0230.c)
 *     sub_1800D088C @ 0x1800D088C (sub_1800D088C.c)
 *     sub_1800D0D48 @ 0x1800D0D48 (sub_1800D0D48.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007D300 @ 0x18007D300 (sub_18007D300.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800D0AE4(__int64 a1, __int64 a2, __int64 *a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *v7; // rbx
  __int64 (__fastcall *v8)(void *, const IID *, _QWORD); // rdi
  int v9; // eax
  __int64 v10; // rcx
  int v12; // edx
  __int64 (__fastcall ***v13)(_QWORD, const IID *, __int64 *); // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]

  *a3 = 0LL;
  ppvOut = 0LL;
  sub_18001D3AC((__int64 *)&ppvOut);
  v5 = IUnknown_QueryService(*(IUnknown **)(a1 + 448), &SID_STopLevelBrowser, &stru_1805F5240, &ppvOut);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_18006CA9C((int)retaddr, 1647, (int)"shell\\shell32\\propertreehost.cpp", v5);
    goto LABEL_7;
  }
  v13 = 0LL;
  v7 = ppvOut;
  v8 = *(__int64 (__fastcall **)(void *, const IID *, _QWORD))(*(_QWORD *)ppvOut + 32LL);
  sub_18001DEC0((__int64 *)&v13);
  v9 = v8(v7, &stru_1805F46A0, &v13);
  v6 = v9;
  if ( v9 < 0 )
  {
    v12 = 1649;
LABEL_12:
    sub_18006CA9C((int)retaddr, v12, (int)"shell\\shell32\\propertreehost.cpp", v9);
    goto LABEL_6;
  }
  v9 = sub_18007D300(v10, v13);
  v6 = v9;
  if ( v9 < 0 )
  {
    v12 = 1651;
    goto LABEL_12;
  }
  v9 = (**v13)(v13, &stru_1805F46A0, a3);
  v6 = v9;
  if ( v9 < 0 )
  {
    v12 = 1653;
    goto LABEL_12;
  }
  v6 = 0;
LABEL_6:
  sub_18001DEC0((__int64 *)&v13);
LABEL_7:
  sub_18001D3AC((__int64 *)&ppvOut);
  return v6;
}
