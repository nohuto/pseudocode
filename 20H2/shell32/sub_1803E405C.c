/*
 * XREFs of sub_1803E405C @ 0x1803E405C
 * Callers:
 *     sub_1803E423C @ 0x1803E423C (sub_1803E423C.c)
 *     sub_1803E504C @ 0x1803E504C (sub_1803E504C.c)
 * Callees:
 *     sub_1800AD8A4 @ 0x1800AD8A4 (sub_1800AD8A4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180224128 @ 0x180224128 (sub_180224128.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803E405C(__int64 a1, const WCHAR *a2, HSTRING *a3)
{
  HSTRING v5; // rbx
  __int64 v6; // r14
  __int64 (__fastcall *v7)(__int64, __int64, PVOID, char *, HSTRING *); // rdi
  HSTRING_HEADER *v8; // rax
  int v9; // edi
  HSTRING v10; // rax
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-40h] BYREF
  const WCHAR *v13; // [rsp+50h] [rbp-20h] BYREF
  char v14[8]; // [rsp+58h] [rbp-18h] BYREF
  HSTRING v15; // [rsp+60h] [rbp-10h] BYREF

  v13 = a2;
  v5 = 0LL;
  *a3 = 0LL;
  v14[0] = 0;
  v15 = 0LL;
  v6 = *(_QWORD *)(a1 + 200);
  if ( !v6
    || (v7 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, char *, HSTRING *))(*(_QWORD *)v6 + 48LL),
        WindowsDeleteString(0LL),
        v15 = 0LL,
        v8 = sub_1800AD8A4(&hstringHeader, &v13),
        v9 = v7(v6, a1, v8[1].Reserved.Reserved1, v14, &v15),
        v9 < 0)
    || !v14[0] )
  {
    v9 = sub_180224128((__int64)&v15, &v13);
  }
  if ( v9 < 0 )
  {
    v5 = v15;
  }
  else
  {
    v10 = v15;
    v15 = 0LL;
    *a3 = v10;
  }
  WindowsDeleteString(v5);
  return (unsigned int)v9;
}
