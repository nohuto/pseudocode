/*
 * XREFs of sub_180282BB0 @ 0x180282BB0
 * Callers:
 *     sub_180282B60 @ 0x180282B60 (sub_180282B60.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180282BB0(char *a1, IStream *a2)
{
  HRESULT v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v4 = (***((__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))a1 + 7))(
         *((_QWORD *)a1 + 7),
         &stru_1805FFB48,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, IStream *, __int64))(*(_QWORD *)v6 + 48LL))(v6, a2, 1LL);
    if ( v4 >= 0 )
    {
      v4 = IStream_Write(a2, a1 + 28, 4u);
      if ( v4 >= 0 )
        v4 = IStream_Write(a2, a1 + 48, 4u);
    }
  }
  sub_1800E2310(&v6);
  return (unsigned int)v4;
}
