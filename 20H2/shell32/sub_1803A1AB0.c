/*
 * XREFs of sub_1803A1AB0 @ 0x1803A1AB0
 * Callers:
 *     sub_1803A1C9C @ 0x1803A1C9C (sub_1803A1C9C.c)
 *     sub_1804609D4 @ 0x1804609D4 (sub_1804609D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803A1AB0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int i; // ebx
  __int64 v4; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v5; // [rsp+58h] [rbp-30h] BYREF
  _BYTE v6[24]; // [rsp+60h] [rbp-28h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD, _DWORD, const IID *, __int64 *))(*(_QWORD *)a1 + 80LL))(
             a1,
             0LL,
             a2,
             0LL,
             0LL,
             0,
             &stru_1805F8C98,
             &v4);
  if ( (int)result >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 24LL))(v4, &v5) >= 0 )
    {
      for ( i = 0; i < v5; ++i )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v4 + 32LL))(v4, i, v6) >= 0 )
          (*(void (__fastcall **)(__int64, _BYTE *, _QWORD, __int64))(*(_QWORD *)v4 + 88LL))(v4, v6, 0LL, 2LL);
      }
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}
