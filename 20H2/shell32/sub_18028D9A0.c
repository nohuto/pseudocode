/*
 * XREFs of sub_18028D9A0 @ 0x18028D9A0
 * Callers:
 *     sub_180123D8C @ 0x180123D8C (sub_180123D8C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_765 @ 0x180287380 (SHELL32_765.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18028D9A0(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v7)(_QWORD, void *, __int64 *); // rdi
  int v8; // eax
  int v9; // edx
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v12 = 0LL;
  sub_18001D3AC((__int64 *)&v12);
  v4 = SHELL32_765(64LL, a1, a2, &v12);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v11 = 0LL;
    v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v12;
    v7 = **v12;
    sub_18001D3AC(&v11);
    v8 = v7(v6, &unk_18062E550, &v11);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, 0LL);
      v5 = v8;
      if ( v8 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v9 = 1768;
    }
    else
    {
      v9 = 1767;
    }
    sub_18006CA9C(
      (int)retaddr,
      v9,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      v8);
LABEL_9:
    sub_18001D3AC(&v11);
    goto LABEL_10;
  }
  sub_18006CA9C(
    (int)retaddr,
    1764,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
    v4);
LABEL_10:
  sub_18001D3AC((__int64 *)&v12);
  return v5;
}
