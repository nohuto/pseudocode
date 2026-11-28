/*
 * XREFs of sub_180485C28 @ 0x180485C28
 * Callers:
 *     sub_180486AC0 @ 0x180486AC0 (sub_180486AC0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18003255C @ 0x18003255C (sub_18003255C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180485C28(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  *a6 = 0LL;
  v8 = 0LL;
  sub_18001D3AC(&v8);
  v6 = sub_18003255C(a5, 0, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, const WCHAR *, _QWORD, _DWORD, _QWORD *))(*(_QWORD *)v8 + 48LL))(
           v8,
           L".ShellClassInfo",
           L"Logo",
           0LL,
           0,
           a6);
    if ( v6 >= 0 )
      v6 = 0;
  }
  sub_18001D3AC(&v8);
  return (unsigned int)v6;
}
