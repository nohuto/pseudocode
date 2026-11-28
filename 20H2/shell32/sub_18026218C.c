/*
 * XREFs of sub_18026218C @ 0x18026218C
 * Callers:
 *     sub_180261840 @ 0x180261840 (sub_180261840.c)
 *     sub_180261870 @ 0x180261870 (sub_180261870.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180260CF8 @ 0x180260CF8 (sub_180260CF8.c)
 */

__int64 __fastcall sub_18026218C(
        IUnknown *a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, _QWORD *),
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6)
{
  int v6; // ebx
  __int64 result; // rax
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0;
  v9 = 0;
  if ( (int)sub_180260CF8(a1, a2, 0, &v8) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v8 + 48LL))(v8, 3LL, 32LL, &v9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  LOBYTE(v6) = v9 != 32;
  result = 0LL;
  *a6 = v6;
  return result;
}
