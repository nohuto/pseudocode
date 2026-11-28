/*
 * XREFs of ?GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800E3350
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042824 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800E3650 (-SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E3B6C (-_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetCurrentTime@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E3EC0 (-_GetCurrentTime@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::GetValue(
        const WCHAR ***this,
        struct IInspectable **a2)
{
  int CurrentTime; // edi
  unsigned int v5; // r8d
  int v6; // ecx
  char v7; // dl
  struct IInspectable *v9; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( this[32] )
    CurrentTime = 0;
  else
    CurrentTime = SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_DoInitialization((SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)this);
  if ( CurrentTime >= 0 )
  {
    CurrentTime = SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_GetCurrentTime((SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)this);
    if ( CurrentTime < 0 )
    {
      SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetEnabledValues(
        (SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)this,
        0);
      return (unsigned int)CurrentTime;
    }
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    CurrentTime = SystemSettings::DataModel::PropValueHelper::CreateString(*this[30], &v9, v5);
    if ( CurrentTime < 0 )
      goto LABEL_14;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
    CurrentTime = 0;
    *a2 = v9;
    v6 = *((_DWORD *)this[11] + 6);
    switch ( v6 )
    {
      case 1:
        v7 = byte_180367039;
        break;
      case 2:
        v7 = byte_18036703A;
        break;
      case 3:
        v7 = byte_18036703B;
        break;
      default:
LABEL_14:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
        return (unsigned int)CurrentTime;
    }
    SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetEnabledValues(
      (SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)this,
      v7);
    goto LABEL_14;
  }
  return (unsigned int)CurrentTime;
}
