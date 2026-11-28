/*
 * XREFs of ?get_Description@CUpdateKeyHeader@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180086750
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005D0F4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180081A48 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC20 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008DC94 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CUpdateKeyHeader::get_Description(
        SystemSettings::DataModel::CUpdateKeyHeader *this,
        HSTRING *a2)
{
  HSTRING *v3; // r8
  int v4; // ebx
  wchar_t *v5; // rcx
  int ResourceStringById; // eax
  unsigned int v7; // ebx

  if ( !SystemSettings::DataModel::CActivationStateSingleton::GetCurrent()
    || (v4 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 487),
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL),
        v5 = L"SystemSettings_PCSystem_ProfessionalUpgradeHeader",
        !v4) )
  {
    v5 = L"SystemSettings_PCSystem_UpdateKeyHeader";
  }
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v5, a2, v3);
  v7 = ResourceStringById;
  if ( ResourceStringById < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)ResourceStringById);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return v7;
}
