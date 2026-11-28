/*
 * XREFs of sub_18048114C @ 0x18048114C
 * Callers:
 *     sub_180480F88 @ 0x180480F88 (sub_180480F88.c)
 *     sub_18048B648 @ 0x18048B648 (sub_18048B648.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180481074 @ 0x180481074 (sub_180481074.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18048114C(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, IUnknown **),
        unsigned __int16 *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        void **a6)
{
  __int64 (__fastcall *v10)(__int64, _QWORD, void *, const IID *); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // edx
  IShellFolder *v15; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  *a6 = 0LL;
  v15 = 0LL;
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *))(*(_QWORD *)a3 + 24LL);
  sub_18001D3AC((__int64 *)&v15);
  v11 = v10(a3, 0LL, &unk_1805F4668, &stru_1805F47A8);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v11 = sub_180481074(a1, a2, v15, a4, (__int64)&v15, a6);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v12 = 0;
      goto LABEL_7;
    }
    v13 = 469;
  }
  else
  {
    v13 = 468;
  }
  sub_18006CA9C((int)retaddr, v13, (int)"onecoreuap\\internal\\shell\\inc\\private\\ReparseHelpers.h", v11);
LABEL_7:
  sub_18001D3AC((__int64 *)&v15);
  return v12;
}
