/*
 * XREFs of sub_180245128 @ 0x180245128
 * Callers:
 *     sub_180244D40 @ 0x180244D40 (sub_180244D40.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 *     sub_18024487C @ 0x18024487C (sub_18024487C.c)
 *     sub_180245618 @ 0x180245618 (sub_180245618.c)
 *     FreeLibrary_0 @ 0x1805259DC (FreeLibrary_0.c)
 *     sub_180525AC8 @ 0x180525AC8 (sub_180525AC8.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180245128(__int64 *a1, __int64 a2, void **a3)
{
  int v6; // eax
  unsigned int v7; // edi
  HMODULE v8; // rbx
  __int64 v9; // r9
  __int64 v10; // rsi
  __int64 (__fastcall *v11)(__int64, __int64 *); // rdi
  int v12; // eax
  int v13; // eax
  void *v14; // rdx
  void *v16; // [rsp+30h] [rbp-49h] BYREF
  __int64 v17; // [rsp+38h] [rbp-41h]
  __int64 v18; // [rsp+40h] [rbp-39h]
  __int64 v19; // [rsp+48h] [rbp-31h] BYREF
  __int64 v20; // [rsp+50h] [rbp-29h]
  __int64 v21; // [rsp+58h] [rbp-21h]
  _QWORD v22[3]; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v23[2]; // [rsp+78h] [rbp-1h] BYREF
  WCHAR Buffer[12]; // [rsp+88h] [rbp+Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  sub_180058D2C(a3, 0LL);
  LoadStringW(hInstance, 0x1076u, Buffer, 10);
  memset(v22, 0, sizeof(v22));
  v23[0] = v22;
  v23[1] = Buffer;
  v6 = sub_18024487C(a2, (__int64)v23);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_18006CA9C(
      (int)retaddr,
      338,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
      v6);
    goto LABEL_15;
  }
  if ( !v22[0] )
    goto LABEL_14;
  v8 = (HMODULE)sub_180525AC8(L"propsys.dll", 8LL);
  v23[0] = v8;
  if ( !v8 )
  {
    v7 = sub_1801BB418(
           (int)retaddr,
           344,
           (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
           v9);
    goto LABEL_11;
  }
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v10 = *a1;
  v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 48LL);
  sub_1800B14A0((__int64)&v19);
  v20 = -1LL;
  v21 = -1LL;
  v12 = v11(v10, &v19);
  v7 = v12;
  if ( v12 >= 0 )
  {
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v13 = sub_180245618(&v16, v8, 122LL, v19, v22[0]);
    v7 = v13;
    if ( v13 < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        350,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
        v13);
      sub_1800B14A0((__int64)&v16);
      goto LABEL_10;
    }
    v14 = v16;
    v16 = 0LL;
    v18 = 0LL;
    v17 = 0LL;
    sub_180058D2C(a3, v14);
    sub_1800B14A0((__int64)&v16);
    sub_1800B14A0((__int64)&v19);
    FreeLibrary_0(v8);
LABEL_14:
    v7 = 0;
    goto LABEL_15;
  }
  sub_18006CA9C(
    (int)retaddr,
    347,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\infotip.cpp",
    v12);
LABEL_10:
  sub_1800B14A0((__int64)&v19);
LABEL_11:
  if ( v8 )
    FreeLibrary_0(v8);
LABEL_15:
  sub_1800B14A0((__int64)v22);
  return v7;
}
