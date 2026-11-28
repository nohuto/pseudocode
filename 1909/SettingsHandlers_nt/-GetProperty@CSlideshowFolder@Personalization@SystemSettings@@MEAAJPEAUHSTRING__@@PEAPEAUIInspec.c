/*
 * XREFs of ?GetProperty@CSlideshowFolder@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180180E70
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800AFB78 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BDB80 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetSourceType@CSlideshowFolder@Personalization@SystemSettings@@QEAA?AW4SourceType@123@XZ @ 0x180180F08 (-GetSourceType@CSlideshowFolder@Personalization@SystemSettings@@QEAA-AW4SourceType@123@XZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolder::GetProperty(
        SystemSettings::Personalization::CSlideshowFolder *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int SourceType; // eax

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F7BA0, (const unsigned __int16 *)a3) )
    return SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
  SourceType = SystemSettings::Personalization::CSlideshowFolder::GetSourceType(this);
  return SystemSettings::DataModel::PropValueHelper::CreateUInt32(SourceType, a3);
}
