/*
 * XREFs of _lambda_8175ed2618ac79f79af600b47fe8fd56_::__lambda_8175ed2618ac79f79af600b47fe8fd56_ @ 0x18013073C
 * Callers:
 *     _SystemSettings::DataModel::CCHSPinyinIME_FileOpenPicker::Invoke_::_1_::dtor$3 @ 0x180151271 (_SystemSettings--DataModel--CCHSPinyinIME_FileOpenPicker--Invoke_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_FileSavePicker::Invoke_::_1_::dtor$3 @ 0x1801513E4 (_SystemSettings--DataModel--CCHSPinyinIME_FileSavePicker--Invoke_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CImagePicker::Invoke_::_1_::dtor$4 @ 0x1801D8AEC (_SystemSettings--DataModel--CImagePicker--Invoke_--_1_--dtor$4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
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
