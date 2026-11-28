/*
 * XREFs of ?get_IsApplicable@CActivationPhoneActivate@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D89E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800D4920 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x1800D6628 (-IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationPhoneActivate::get_IsApplicable(
        SystemSettings::DataModel::CActivationPhoneActivate *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // bl
  int v4; // ebp
  int v5; // edi
  unsigned int v6; // esi
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int IsPKeyDefault; // eax
  int v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  LOBYTE(v4) = 0;
  v10 = 0;
  v5 = 0;
  v6 = -2147467259;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    v4 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 472);
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    IsPKeyDefault = SystemSettings::DataModel::CActivationStateSingleton::IsPKeyDefault(Current, &v10);
    v5 = v10;
    v6 = 0;
    if ( IsPKeyDefault < 0 )
      v5 = 0;
  }
  if ( (v4 & 0x10) != 0 && !v5 )
    v2 = 1;
  *a2 = v2;
  return v6;
}
