/*
 * XREFs of ??$call@AEAV_lambda_5fe50cbf69b04d335444108b0c061a32_@@@?$factory_cache_entry@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@impl@winrt@@QEAA?AUOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@2@AEAV_lambda_5fe50cbf69b04d335444108b0c061a32_@@@Z @ 0x18012FC2C
 * Callers:
 *     _lambda_96211a623d9e89c4b5a1202427949606_::operator() @ 0x1801B6618 (_lambda_96211a623d9e89c4b5a1202427949606_--operator().c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x180130B30 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x180130D2C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     WINRT_WindowsCreateStringReference @ 0x18016590D (WINRT_WindowsCreateStringReference.c)
 *     RoGetActivationFactory_0 @ 0x18016592B (RoGetActivationFactory_0.c)
 *     WINRT_InterlockedPushEntrySList @ 0x18016D527 (WINRT_InterlockedPushEntrySList.c)
 *     CoIncrementMTAUsage_0 @ 0x18016D545 (CoIncrementMTAUsage_0.c)
 *     ??$?RAEBUIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@@_lambda_5fe50cbf69b04d335444108b0c061a32_@@QEBA?AUOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@AEBUIOnlineIdServiceTicketRequestFactory@23456@@Z @ 0x1801B6220 (--$-RAEBUIOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@@_.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>::call<_lambda_5fe50cbf69b04d335444108b0c061a32_ &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int ActivationFactory_0; // eax
  void (__fastcall ***v9)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 v10; // rax
  char v11; // si
  _QWORD *v12; // r8
  _QWORD *v13; // rdx
  unsigned int v14; // eax
  void (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rdi
  void (__fastcall ***v17)(_QWORD, __int64 *, __int64 *); // [rsp+30h] [rbp-39h] BYREF
  void (__fastcall ***v18)(_QWORD, _QWORD, _QWORD); // [rsp+38h] [rbp-31h] BYREF
  _QWORD *v19; // [rsp+40h] [rbp-29h] BYREF
  __int64 v20; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v21[2]; // [rsp+50h] [rbp-19h] BYREF
  CO_MTA_USAGE_COOKIE pCookie[2]; // [rsp+60h] [rbp-9h] BYREF
  HSTRING string; // [rsp+70h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+Fh] BYREF

  v19 = a2;
  v21[1] = &qword_180384238;
  _InterlockedIncrement64(&qword_180384238);
  if ( `winrt::impl::call_factory<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory,_lambda_5fe50cbf69b04d335444108b0c061a32_>'::`2'::factory )
  {
    _lambda_5fe50cbf69b04d335444108b0c061a32_::operator()<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory const &>(a3);
    _InterlockedDecrement64(&qword_180384238);
    return a2;
  }
  _InterlockedDecrement64(&qword_180384238);
  if ( WINRT_WindowsCreateStringReference(
         L"Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest",
         0x45u,
         &hstringHeader,
         &string) )
  {
    _o_terminate(v6, v5, v7);
    __debugbreak();
  }
  else
  {
    v17 = 0LL;
    ActivationFactory_0 = RoGetActivationFactory_0(
                            string,
                            &winrt::impl::guid_storage<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>::value,
                            &v17);
    if ( ActivationFactory_0 != -2147221008 )
      goto LABEL_4;
  }
  CoIncrementMTAUsage_0(pCookie);
  ActivationFactory_0 = RoGetActivationFactory_0(
                          string,
                          &winrt::impl::guid_storage<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>::value,
                          &v17);
LABEL_4:
  winrt::check_hresult(ActivationFactory_0);
  v9 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v17;
  v18 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v17;
  if ( v17 )
  {
    v20 = 0LL;
    (**v17)(v17, &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value, &v20);
    v10 = v20;
    v21[0] = v20;
    if ( v20 )
    {
      v11 = 1;
      goto LABEL_7;
    }
  }
  else
  {
    v10 = 0LL;
    v21[0] = 0LL;
  }
  v11 = 0;
LABEL_7:
  if ( v10 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v21);
  if ( !v11 )
  {
    v12 = (_QWORD *)a3[1];
    v13 = (_QWORD *)*a3;
    v19 = 0LL;
    v14 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, _QWORD, _QWORD), _QWORD, _QWORD, _QWORD **))(*v9)[6])(
            v9,
            *v13,
            *v12,
            &v19);
    winrt::check_hresult(v14);
    *a2 = v19;
LABEL_11:
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v18);
    return a2;
  }
  pCookie[1] = (CO_MTA_USAGE_COOKIE)&qword_180384238;
  _InterlockedIncrement64(&qword_180384238);
  v16 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v17;
  if ( !_InterlockedCompareExchange64(
          &`winrt::impl::call_factory<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory,_lambda_5fe50cbf69b04d335444108b0c061a32_>'::`2'::factory,
          (signed __int64)v17,
          0LL) )
  {
    v18 = 0LL;
    WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180384240);
    v16 = 0LL;
  }
  _lambda_5fe50cbf69b04d335444108b0c061a32_::operator()<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory const &>(a3);
  _InterlockedDecrement64(&qword_180384238);
  if ( v16 )
    goto LABEL_11;
  return a2;
}
