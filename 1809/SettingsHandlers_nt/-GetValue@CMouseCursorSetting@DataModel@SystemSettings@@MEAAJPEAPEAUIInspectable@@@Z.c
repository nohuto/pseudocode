/*
 * XREFs of ?GetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800C4800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorSetting::GetValue(
        SystemSettings::DataModel::CMouseCursorSetting *this,
        struct IInspectable **a2)
{
  __int64 v2; // rax
  const WCHAR **v3; // rcx

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 11);
  v3 = (const WCHAR **)qword_1803E0D08;
  if ( *(_BYTE *)(v2 + 24) )
    v3 = (const WCHAR **)(qword_1803E0D08 + 8);
  return SystemSettings::DataModel::PropValueHelper::CreateString(*v3, a2);
}
