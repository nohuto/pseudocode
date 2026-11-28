/*
 * XREFs of ?get_IsApplicable@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F5540
 * Callers:
 *     ?get_IsApplicable@CActivationBuyKeyActivated@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F55C0 (-get_IsApplicable@CActivationBuyKeyActivated@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800F16F0 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?ShouldShowBuyOption@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x1800F441C (-ShouldShowBuyOption@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationBuyKey::get_IsApplicable(
        SystemSettings::DataModel::CActivationBuyKey *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // bl
  int v4; // ebp
  int v5; // edi
  unsigned int v6; // esi
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  LOBYTE(v4) = 0;
  v9 = 0;
  v5 = 0;
  v6 = -2147467259;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    v4 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 472);
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    SystemSettings::DataModel::CActivationStateSingleton::ShouldShowBuyOption(Current, &v9);
    v5 = v9;
    v6 = 0;
  }
  if ( (v4 & 8) != 0 && v5 )
    v2 = 1;
  *a2 = v2;
  return v6;
}
