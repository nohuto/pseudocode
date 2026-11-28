/*
 * XREFs of _lambda_8175ed2618ac79f79af600b47fe8fd56_::__lambda_8175ed2618ac79f79af600b47fe8fd56_ @ 0x180124750
 * Callers:
 *     _SystemSettings::DataModel::CCHSPinyinIME_FileOpenPicker::Invoke_::_1_::dtor$3 @ 0x180143471 (_SystemSettings--DataModel--CCHSPinyinIME_FileOpenPicker--Invoke_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_FileSavePicker::Invoke_::_1_::dtor$3 @ 0x1801435D4 (_SystemSettings--DataModel--CCHSPinyinIME_FileSavePicker--Invoke_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CImagePicker::Invoke_::_1_::dtor$4 @ 0x1801D8890 (_SystemSettings--DataModel--CImagePicker--Invoke_--_1_--dtor$4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall lambda_8175ed2618ac79f79af600b47fe8fd56_::__lambda_8175ed2618ac79f79af600b47fe8fd56_(_QWORD *a1)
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
