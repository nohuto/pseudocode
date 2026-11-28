/*
 * XREFs of ??1?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18001C9A4
 * Callers:
 *     _GetAadDeviceToken_::_1_::dtor$3 @ 0x18001D284 (_GetAadDeviceToken_--_1_--dtor$3.c)
 *     _GetAadDeviceToken_::_1_::dtor$8 @ 0x18001D2C0 (_GetAadDeviceToken_--_1_--dtor$8.c)
 *     _GetAadDeviceToken_::_1_::dtor$25 @ 0x18001D374 (_GetAadDeviceToken_--_1_--dtor$25.c)
 *     _DoesUserRegionRequireConsents_::_1_::dtor$0 @ 0x1800E63FD (_DoesUserRegionRequireConsents_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccountProvider>::~ComPtr<Windows::Security::Credentials::IWebAccountProvider>(
        _QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
