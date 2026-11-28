/*
 * XREFs of sub_180282A68 @ 0x180282A68
 * Callers:
 *     sub_180282E50 @ 0x180282E50 (sub_180282E50.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180282A30 @ 0x180282A30 (sub_180282A30.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180282A68(char *a1, IStream *a2)
{
  HRESULT v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = sub_180282A30((__int64)a1, 0);
  if ( v4 >= 0 )
  {
    v6 = 0LL;
    v4 = (***((__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))a1 + 7))(
           *((_QWORD *)a1 + 7),
           &stru_1805FFB48,
           &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, IStream *))(*(_QWORD *)v6 + 40LL))(v6, a2);
      if ( v4 >= 0 )
      {
        v4 = IStream_Read(a2, a1 + 28, 4u);
        if ( v4 >= 0 )
          v4 = IStream_Read(a2, a1 + 48, 4u);
      }
    }
    sub_1800E2310(&v6);
  }
  return (unsigned int)v4;
}
