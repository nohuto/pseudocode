/*
 * XREFs of sub_18040A450 @ 0x18040A450
 * Callers:
 *     sub_180409B50 @ 0x180409B50 (sub_180409B50.c)
 * Callees:
 *     sub_180028E84 @ 0x180028E84 (sub_180028E84.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18050E1FC @ 0x18050E1FC (sub_18050E1FC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18040A450(__int64 a1, _QWORD *a2)
{
  HRESULT v3; // ebx
  __int64 v4; // rdx
  unsigned int v5; // edi
  __int64 v7; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  void *v9; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF

  v3 = sub_18050E1FC(*a2, a2 + 4, &v7);
  if ( v3 >= 0 )
  {
    ppvOut = 0LL;
    v3 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &guidService, &stru_1805F62C0, &ppvOut);
    if ( v3 >= 0 )
    {
      v9 = 0LL;
      v3 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &guidService, &stru_18060B7B8, &v9);
      if ( v3 >= 0 )
      {
        if ( (unsigned int)sub_180028E84(a1) )
        {
          v4 = 1LL;
          v5 = 144;
        }
        else
        {
          v4 = 0LL;
          v5 = 32;
        }
        v8 = 0LL;
        v3 = (*(__int64 (__fastcall **)(void *, __int64, const IID *, __int64 *))(*(_QWORD *)ppvOut + 120LL))(
               ppvOut,
               v4,
               &stru_1805F4A18,
               &v8);
        if ( v3 >= 0 )
          v3 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64))(*(_QWORD *)v9 + 24LL))(v9, v8, v5, v7);
        sub_1800E2310(&v8);
      }
      if ( v9 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    sub_1800E2310((__int64 *)&ppvOut);
  }
  return (unsigned int)v3;
}
