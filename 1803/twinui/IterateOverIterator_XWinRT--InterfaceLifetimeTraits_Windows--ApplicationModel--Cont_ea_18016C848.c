/*
 * XREFs of IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail_____ptr64__lambda_3318e9c7ffc5df0108f16da6d203bd6d__&___ptr64_ @ 0x18016C848
 * Callers:
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail_____ptr64__lambda_3318e9c7ffc5df0108f16da6d203bd6d__&___ptr64_ @ 0x18016C38C (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_18016C38C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180143C78 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _lambda_3318e9c7ffc5df0108f16da6d203bd6d_::operator() @ 0x18016DF58 (_lambda_3318e9c7ffc5df0108f16da6d203bd6d_--operator().c)
 */

__int64 __fastcall IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail_____ptr64__lambda_3318e9c7ffc5df0108f16da6d203bd6d______ptr64_(
        __int64 *a1,
        __int64 a2)
{
  int i; // eax
  __int64 v5; // rax
  int v6; // ebx
  char v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  for ( i = (*(__int64 (__fastcall **)(__int64 *, char *))(*a1 + 56))(a1, &v8);
        ;
        i = (*(__int64 (__fastcall **)(__int64 *, char *))(*a1 + 64))(a1, &v8) )
  {
    v6 = i;
    if ( i < 0 || !v8 )
      break;
    v5 = *a1;
    v9 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v5 + 48))(a1, &v9);
    if ( v6 >= 0 )
      v6 = lambda_3318e9c7ffc5df0108f16da6d203bd6d_::operator()(a2, v9);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v9);
    if ( v6 < 0 )
      break;
  }
  return (unsigned int)v6;
}
