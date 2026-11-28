/*
 * XREFs of ?get_Uri@CProtocolActivatedEventArgs@@UEAAJPEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180216600
 * Callers:
 *     ?MarshalObjectToPropertySet@CProtocolActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180216850 (-MarshalObjectToPropertySet@CProtocolActivatedEventArgs@@UEAAJPEAUIPropertySet@Collections@Found.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProtocolActivatedEventArgs::get_Uri(
        CProtocolActivatedEventArgs *this,
        struct Windows::Foundation::IUriRuntimeClass **a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  *a2 = 0LL;
  v3 = *((_QWORD *)this + 38);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, GUID *, struct Windows::Foundation::IUriRuntimeClass **))(*(_QWORD *)v3 + 24LL))(
             v3,
             &GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
             a2);
  return result;
}
