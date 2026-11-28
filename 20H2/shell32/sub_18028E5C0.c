/*
 * XREFs of sub_18028E5C0 @ 0x18028E5C0
 * Callers:
 *     sub_18028E81C @ 0x18028E81C (sub_18028E81C.c)
 *     sub_18028EAE4 @ 0x18028EAE4 (sub_18028EAE4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800AD8A4 @ 0x1800AD8A4 (sub_1800AD8A4.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18028E5C0(const WCHAR *a1, _QWORD *a2)
{
  __int64 v3; // rbx
  int ActivationFactory; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, _QWORD, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v8; // rax
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64 **); // rdi
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  int v15; // r9d
  int v16; // edx
  char *StringRawBuffer; // rax
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+48h] [rbp-38h]
  const WCHAR *v21; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-28h] BYREF
  __int64 *v23; // [rsp+60h] [rbp-20h] BYREF
  __int64 v24; // [rsp+68h] [rbp-18h] BYREF
  __int64 v25; // [rsp+70h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  v21 = a1;
  v25 = 0LL;
  v20 = 0LL;
  sub_1800B6C34(&hstringHeader, L"Windows.Internal.StateRepository.Application", 0x2Du, 0x2Cu);
  v3 = v20;
  sub_18001D3AC(&v25);
  ActivationFactory = RoGetActivationFactory(v3, &unk_180604000, &v25);
  v5 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v24 = 0LL;
    v6 = v25;
    v7 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID, __int64 *))(*(_QWORD *)v25 + 240LL);
    sub_18001D3AC(&v24);
    v8 = sub_1800AD8A4(&hstringHeader, &v21);
    v9 = v7(v6, 0LL, v8[1].Reserved.Reserved1, &v24);
    v5 = v9;
    if ( v9 < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        1705,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        v9);
LABEL_16:
      sub_18001D3AC(&v24);
      goto LABEL_17;
    }
    v23 = 0LL;
    v10 = v24;
    v11 = *(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v24 + 96LL);
    sub_18001D3AC((__int64 *)&v23);
    v12 = v11(v10, &v23);
    v5 = v12;
    if ( v12 < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        1708,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        v12);
LABEL_15:
      sub_18001D3AC((__int64 *)&v23);
      goto LABEL_16;
    }
    string = 0LL;
    v13 = *v23;
    string = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v13 + 832))(v23, &string);
    v5 = v14;
    if ( v14 >= 0 )
    {
      StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
      sub_18004D410(&v21, StringRawBuffer, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v21 )
      {
        *a2 = v21;
        v5 = 0;
LABEL_13:
        if ( string )
          WindowsDeleteString(string);
        goto LABEL_15;
      }
      v5 = -2147024882;
      v15 = -2147024882;
      v16 = 1719;
    }
    else
    {
      v15 = v14;
      v16 = 1716;
    }
    sub_18006CA9C(
      (int)retaddr,
      v16,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
      v15);
    goto LABEL_13;
  }
  sub_18006CA9C(
    (int)retaddr,
    1702,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
    ActivationFactory);
LABEL_17:
  sub_18001D3AC(&v25);
  return v5;
}
