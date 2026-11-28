/*
 * XREFs of sub_180265410 @ 0x180265410
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180265410(IUnknown *punk)
{
  HRESULT v2; // ebx
  void *ppvOut; // [rsp+40h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-18h] BYREF

  v2 = CoCreateInstance(&stru_180650008, 0LL, 1u, &stru_180627590, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const wchar_t *, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)ppv + 56LL))(
           ppv,
           0LL,
           L"item",
           0LL,
           0LL,
           &pv);
    if ( v2 >= 0 )
    {
      v2 = IUnknown_QueryService(punk, &SID_STopLevelBrowser, &stru_1805FEE50, &ppvOut);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(*(_QWORD *)ppvOut + 88LL))(ppvOut, pv, 0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
