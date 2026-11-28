/*
 * XREFs of IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount_____ptr64__lambda_7afb423f59e4f3f1606ee9e530ad9797__&___ptr64_ @ 0x1801C17D8
 * Callers:
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount_____ptr64__lambda_7afb423f59e4f3f1606ee9e530ad9797__&___ptr64_ @ 0x1801C1304 (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801C1304.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x1801194F4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _lambda_7afb423f59e4f3f1606ee9e530ad9797_::operator() @ 0x1801C34FC (_lambda_7afb423f59e4f3f1606ee9e530ad9797_--operator().c)
 */

__int64 __fastcall IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount_____ptr64__lambda_7afb423f59e4f3f1606ee9e530ad9797______ptr64_(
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
      v6 = lambda_7afb423f59e4f3f1606ee9e530ad9797_::operator()(a2, v9);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v9);
    if ( v6 < 0 )
      break;
  }
  return (unsigned int)v6;
}
