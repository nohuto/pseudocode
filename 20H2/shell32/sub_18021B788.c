/*
 * XREFs of sub_18021B788 @ 0x18021B788
 * Callers:
 *     sub_180265260 @ 0x180265260 (sub_180265260.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18021B788(IUnknown *punk, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v7; // ebx
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  v10 = 0;
  if ( a2 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v10) >= 0 && v10 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, _QWORD *))(*(_QWORD *)a2 + 24LL))(
                           a2,
                           0LL,
                           &unk_18064F0F0,
                           &stru_1805F6608,
                           a4);
  }
  else
  {
    v7 = IUnknown_QueryService(punk, &guidService, &riid, &ppvOut);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(void *, __int64, const IID *, _QWORD *))(*(_QWORD *)ppvOut + 64LL))(
             ppvOut,
             2LL,
             &stru_1805F6608,
             a4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)v7;
}
