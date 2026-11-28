/*
 * XREFs of ?get_IsApplicable@CPCSystemPartialPKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F5990
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EF30C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x1800F16B8 (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800F16F0 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?IsOsModernLicense@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z @ 0x1800F3450 (-IsOsModernLicense@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z.c)
 *     ?IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x1800F3488 (-IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F35AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemPartialPKey::get_IsApplicable(
        SystemSettings::DataModel::CPCSystemPartialPKey *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // di
  unsigned int v4; // ebx
  int v5; // ecx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int IsPKeyDefault; // eax
  SystemSettings::DataModel::CActivationStateSingleton *v8; // rax
  int v9; // ebp
  enum _SL_GENUINE_STATE *v10; // rax
  bool v12; // [rsp+48h] [rbp+10h] BYREF
  int v13; // [rsp+50h] [rbp+18h] BYREF
  enum _SL_GENUINE_STATE v14; // [rsp+58h] [rbp+20h] BYREF

  v2 = 0;
  if ( !a2 )
  {
    v4 = -2147024809;
    v5 = -2147024809;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
    goto LABEL_14;
  }
  *a2 = 0;
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  IsPKeyDefault = SystemSettings::DataModel::CActivationStateSingleton::IsPKeyDefault(Current, &v13);
  v4 = IsPKeyDefault;
  if ( IsPKeyDefault < 0
    || (v8 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent(),
        IsPKeyDefault = SystemSettings::DataModel::CActivationStateSingleton::IsOsModernLicense(v8, &v12),
        v4 = IsPKeyDefault,
        IsPKeyDefault < 0)
    || (v9 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 453),
        v10 = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent(),
        IsPKeyDefault = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(v10, &v14),
        v4 = IsPKeyDefault,
        IsPKeyDefault < 0) )
  {
    v5 = IsPKeyDefault;
    goto LABEL_3;
  }
  if ( !v12 && !v13 && (v14 || !v9) )
    v2 = 1;
  *a2 = v2;
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
