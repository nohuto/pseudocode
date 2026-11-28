/*
 * XREFs of sub_1804CB358 @ 0x1804CB358
 * Callers:
 *     sub_1804C7E7C @ 0x1804C7E7C (sub_1804C7E7C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804CB358(const WCHAR *a1, __int64 a2)
{
  HRESULT v3; // ebx
  IStream *v5; // [rsp+38h] [rbp-20h] BYREF

  v3 = SHCreateStreamOnFileEx(a1, 0x20u, 0, 0, 0LL, &v5);
  if ( v3 >= 0 )
  {
    v3 = ((__int64 (__fastcall *)(IStream *, __int64, __int64, _QWORD, _QWORD))v5->lpVtbl->CopyTo)(
           v5,
           a2,
           -1LL,
           0LL,
           0LL);
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 64LL))(a2, 0LL);
    ((void (__fastcall *)(IStream *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)v3;
}
