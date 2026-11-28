/*
 * XREFs of ?get_IsApplicable@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18016E1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180171174 (-GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguagePackInstallSetting::get_IsApplicable(
        SystemSettings::DataModel::CLanguagePackInstallSetting *this,
        bool *a2)
{
  char v2; // r8
  unsigned __int8 v3; // bl
  int DisplayLanguageState; // r9d
  const unsigned __int16 *v7; // rdx
  int v8; // eax
  int v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_BYTE *)this + 280);
  v3 = 0;
  DisplayLanguageState = 0;
  *a2 = v2 != 0;
  if ( v2 )
  {
    v7 = (const unsigned __int16 *)*((_QWORD *)this + 31);
    v10 = 20;
    DisplayLanguageState = CLanguageDescriptionLogic::GetDisplayLanguageState(
                             qword_1804669B8,
                             v7,
                             (enum DISPLAY_LANGUAGE_STATE *)&v10);
    v8 = v10;
    if ( DisplayLanguageState >= 0 )
    {
      if ( (unsigned int)(v10 - 6) <= 2 || *((_BYTE *)this + 276) || *((_BYTE *)this + 277) )
        v3 = 1;
      *a2 = v3;
    }
    *((_BYTE *)this + 278) = v8 == 2;
  }
  return (unsigned int)DisplayLanguageState;
}
