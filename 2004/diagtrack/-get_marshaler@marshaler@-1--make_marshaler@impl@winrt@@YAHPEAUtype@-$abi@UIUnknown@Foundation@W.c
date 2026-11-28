/*
 * XREFs of ?get_marshaler@marshaler@?1??make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@34@PEAPEAX@Z@CA?AU?$com_ptr@UIMarshal@impl@winrt@@@4@XZ @ 0x180190CCC
 * Callers:
 *     ?make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PEAPEAX@Z @ 0x180190DA8 (-make_marshaler@impl@winrt@@YAHPEAUtype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PEAPEAX@Z.c)
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x18012C3FC (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18012D420 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     CoCreateFreeThreadedMarshaler_0 @ 0x18016726F (CoCreateFreeThreadedMarshaler_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall `winrt::impl::make_marshaler'::`2'::marshaler::get_marshaler(_QWORD *a1)
{
  IUnknown_vtbl *v2; // rax
  __int64 v3; // rax
  __int64 *v4; // rcx
  char v5; // bl
  __int64 v7; // [rsp+20h] [rbp-10h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+50h] [rbp+20h] BYREF
  __int64 v9; // [rsp+58h] [rbp+28h] BYREF
  char v10; // [rsp+60h] [rbp+30h] BYREF
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF

  ppunkMarshal = 0LL;
  CoCreateFreeThreadedMarshaler_0(0LL, &ppunkMarshal);
  if ( ppunkMarshal )
  {
    v2 = ppunkMarshal->__vftable;
    v9 = 0LL;
    ((void (__fastcall *)(LPUNKNOWN, __int64 *, __int64 *))v2->QueryInterface)(
      ppunkMarshal,
      &winrt::impl::guid_storage<winrt::impl::IMarshal>::value,
      &v9);
    v3 = v9;
    v4 = &v9;
    v7 = 0LL;
    v5 = 3;
  }
  else
  {
    v11 = 0LL;
    v4 = (__int64 *)&v10;
    v3 = 0LL;
    v5 = 12;
  }
  *v4 = 0LL;
  *a1 = v3;
  if ( (v5 & 8) != 0 )
  {
    v5 &= ~8u;
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v10);
  }
  if ( (v5 & 4) != 0 )
  {
    v5 &= ~4u;
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v11);
  }
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v9);
  }
  if ( (v5 & 1) != 0 )
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v7);
  if ( ppunkMarshal )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&ppunkMarshal);
  return a1;
}
