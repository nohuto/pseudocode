/*
 * XREFs of _lambda_4f1513fbf0c17f3129097fa0712b235b_::_lambda_4f1513fbf0c17f3129097fa0712b235b_ @ 0x18005674C
 * Callers:
 *     ?SubscribeToTilesAddedOrRemovedEvents@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x1801884CC (-SubscribeToTilesAddedOrRemovedEvents@LockScreenStatusAppList@Personalization@SystemSettings@@AE.c)
 * Callees:
 *     ??0?$com_ptr_t@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z @ 0x180045C0C (--0-$com_ptr_t@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@Uerr_exceptio.c)
 */

__int64 *__fastcall lambda_4f1513fbf0c17f3129097fa0712b235b_::_lambda_4f1513fbf0c17f3129097fa0712b235b_(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 *result; // rax

  wil::com_ptr_t<Windows::ApplicationModel::Internal::DataTransfer::IClipboardSettings,wil::err_exception_policy>::com_ptr_t<Windows::ApplicationModel::Internal::DataTransfer::IClipboardSettings,wil::err_exception_policy>(
    a1,
    a2);
  result = a1;
  a1[1] = a3;
  return result;
}
