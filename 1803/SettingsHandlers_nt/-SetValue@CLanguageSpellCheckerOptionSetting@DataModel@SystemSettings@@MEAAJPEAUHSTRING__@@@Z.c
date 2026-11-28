/*
 * XREFs of ?SetValue@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180113730
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?SetSpellCheckerOptionItemValue@CTextServicesData@@QEAAJPEBGE@Z @ 0x18016E9C0 (-SetSpellCheckerOptionItemValue@CTextServicesData@@QEAAJPEBGE@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::SetValue(
        SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *this,
        SystemSettings::DataModel *a2)
{
  const unsigned __int16 *v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rbx
  unsigned int v7; // esi
  __int64 i; // rdi
  bool IsHstringEqual; // al

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v5 = *((_QWORD *)this + 27);
  v6 = 0LL;
  v7 = -2147024809;
  if ( *(_QWORD *)(v5 + 104) )
  {
    for ( i = 0LL; ; i += 24LL )
    {
      IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(a2, *(const WCHAR **)(i + *(_QWORD *)(v5 + 72)), v4);
      v5 = *((_QWORD *)this + 27);
      if ( IsHstringEqual )
        break;
      if ( (unsigned __int64)++v6 >= *(_QWORD *)(v5 + 104) )
        return v7;
    }
    return (unsigned int)CTextServicesData::SetSpellCheckerOptionItemValue(
                           *((CTextServicesData **)this + 26),
                           *(const unsigned __int16 **)v5,
                           v6);
  }
  return v7;
}
