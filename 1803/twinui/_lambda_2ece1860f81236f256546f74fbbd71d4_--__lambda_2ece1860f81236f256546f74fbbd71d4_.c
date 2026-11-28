/*
 * XREFs of _lambda_2ece1860f81236f256546f74fbbd71d4_::__lambda_2ece1860f81236f256546f74fbbd71d4_ @ 0x1800F4A60
 * Callers:
 *     _HostedApplicationExperienceManager::_RecoverViews_::_1_::dtor$5 @ 0x1800C27E9 (_HostedApplicationExperienceManager--_RecoverViews_--_1_--dtor$5.c)
 *     _CMessageDialogHelper::_CreateButton_::_1_::dtor$1 @ 0x1800F5999 (_CMessageDialogHelper--_CreateButton_--_1_--dtor$1.c)
 *     _CSingleViewShellExperience::RegisterAumid_::_1_::dtor$2 @ 0x1801B7BEF (_CSingleViewShellExperience--RegisterAumid_--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall lambda_2ece1860f81236f256546f74fbbd71d4_::__lambda_2ece1860f81236f256546f74fbbd71d4_(_QWORD *a1)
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
