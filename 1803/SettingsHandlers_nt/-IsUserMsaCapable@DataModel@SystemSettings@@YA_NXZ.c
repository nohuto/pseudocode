/*
 * XREFs of ?IsUserMsaCapable@DataModel@SystemSettings@@YA_NXZ @ 0x1800718A0
 * Callers:
 *     ?ShouldUserTrustPcBeforeUsingCloundClipboard@DataModel@SystemSettings@@YA_NXZ @ 0x180071ED0 (-ShouldUserTrustPcBeforeUsingCloundClipboard@DataModel@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     ?GetUserAccountType@DataModel@SystemSettings@@YA?AW4_LSA_USER_ACCOUNT_TYPE@@XZ @ 0x1800711C0 (-GetUserAccountType@DataModel@SystemSettings@@YA-AW4_LSA_USER_ACCOUNT_TYPE@@XZ.c)
 */

bool __fastcall SystemSettings::DataModel::IsUserMsaCapable(SystemSettings::DataModel *this)
{
  return (((unsigned int)SystemSettings::DataModel::GetUserAccountType() - 4) & 0xFFFFFFFD) == 0;
}
