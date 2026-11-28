/*
 * XREFs of ?GetValue@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801127C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::GetValue(
        SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *this,
        struct IInspectable **a2)
{
  __int64 v2; // r8

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 27);
  if ( *((_DWORD *)this + 56) == 3 )
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(*(_BYTE *)(v2 + 112) == 1, a2);
  else
    return SystemSettings::DataModel::PropValueHelper::CreateString(
             *(const WCHAR **)(*(_QWORD *)(v2 + 72) + 24LL * *(unsigned __int8 *)(v2 + 112)),
             a2);
}
