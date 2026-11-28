/*
 * XREFs of ??$wait_get@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA_NAEBU?$IAsyncOperation@_N@Foundation@Windows@1@@Z @ 0x18011F43C
 * Callers:
 *     _lambda_f07d1bf709dcacf93529e0698a9ce410_::operator() @ 0x18011F544 (_lambda_f07d1bf709dcacf93529e0698a9ce410_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YAXAEBU?$IAsyncOperation@_N@Foundation@Windows@1@I@Z @ 0x18011F170 (--$wait_for_completed@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YAXAEBU-$IAsy.c)
 *     ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x18011F50C (--1IInspectable@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801BAC98 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$try_as@UIAsyncInfo@Foundation@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?AUIAsyncInfo@123@XZ @ 0x1801DBA40 (--$try_as@UIAsyncInfo@Foundation@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-AUIAsyn.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncOperation<bool>>(__int64 **a1)
{
  unsigned int v2; // eax
  unsigned int v3; // eax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v6[4]; // [rsp+28h] [rbp-20h] BYREF
  int v7; // [rsp+2Ch] [rbp-1Ch] BYREF

  winrt::Windows::Foundation::IUnknown::try_as<winrt::Windows::Foundation::IAsyncInfo>(a1, &v5);
  v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 56LL))(v5, &v7);
  winrt::check_hresult(v2);
  winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v5);
  if ( !v7 )
    winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<bool>>(a1);
  v6[0] = 0;
  v3 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *))(**a1 + 64))(*a1, v6);
  winrt::check_hresult(v3);
  return v6[0];
}
