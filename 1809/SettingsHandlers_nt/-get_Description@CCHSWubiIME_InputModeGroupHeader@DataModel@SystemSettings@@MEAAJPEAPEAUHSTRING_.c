/*
 * XREFs of ?get_Description@CCHSWubiIME_InputModeGroupHeader@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18015FD60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_InputModeGroupHeader::get_Description(
        SystemSettings::DataModel::CCHSWubiIME_InputModeGroupHeader *this,
        HSTRING *a2)
{
  __int64 v2; // rax
  wchar_t *v3; // rcx

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 32);
  v3 = L"SystemSettings_Language_CHSWubiIME_InputModeGroupHeaderMixedDescription";
  if ( !*(_BYTE *)(v2 + 85) )
    v3 = L"SystemSettings_Language_CHSWubiIME_InputModeGroupHeaderUnmixedDescription";
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)v3,
           a2,
           (HSTRING *)L"SystemSettings_Language_CHSWubiIME_InputModeGroupHeaderUnmixedDescription");
}
