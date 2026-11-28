/*
 * XREFs of ??1?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18001CEFC
 * Callers:
 *     _GetAadDeviceToken_::_1_::dtor$3 @ 0x18001D7A4 (_GetAadDeviceToken_--_1_--dtor$3.c)
 *     _GetAadDeviceToken_::_1_::dtor$8 @ 0x18001D7E0 (_GetAadDeviceToken_--_1_--dtor$8.c)
 *     _GetAadDeviceToken_::_1_::dtor$25 @ 0x18001D894 (_GetAadDeviceToken_--_1_--dtor$25.c)
 *     _DoesUserRegionRequireConsents_::_1_::dtor$0 @ 0x1800EB8B2 (_DoesUserRegionRequireConsents_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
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
