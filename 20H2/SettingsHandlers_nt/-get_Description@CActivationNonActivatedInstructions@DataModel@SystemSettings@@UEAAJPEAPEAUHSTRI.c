/*
 * XREFs of ?get_Description@CActivationNonActivatedInstructions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180085FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005C244 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800815A8 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008D780 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008D7F4 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationNonActivatedInstructions::get_Description(
        SystemSettings::DataModel::CActivationNonActivatedInstructions *this,
        HSTRING *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  HSTRING *v5; // r8
  int v6; // esi
  int v7; // ebx
  wchar_t *v8; // rcx
  int ResourceStringById; // eax

  if ( !a2 )
  {
    v3 = -2147024809;
    v4 = 2147942487LL;
LABEL_10:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    goto LABEL_11;
  }
  if ( !SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    goto LABEL_7;
  v6 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 488);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  v7 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 493);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  if ( v7 == 3 )
  {
    v8 = L"SystemSettings_PCSystem_ActivateWindowsLicense_ActionDescription";
    goto LABEL_8;
  }
  v8 = L"SystemSettings_Activation_ChangePK_ActionDescription";
  if ( !v6 )
LABEL_7:
    v8 = L"SystemSettings_Activation_ChangePK_Volume_ActionDescription";
LABEL_8:
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v8, a2, v5);
  v3 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v4 = (unsigned int)ResourceStringById;
    goto LABEL_10;
  }
LABEL_11:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
