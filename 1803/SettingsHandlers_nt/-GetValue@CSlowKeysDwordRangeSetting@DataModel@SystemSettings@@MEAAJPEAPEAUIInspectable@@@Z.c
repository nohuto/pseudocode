/*
 * XREFs of ?GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800BBC00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005DF0C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800BBE9C (-SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     ?_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800BC324 (-_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetCurrentTime@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800BC65C (-_GetCurrentTime@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::GetValue(
        const WCHAR ***this,
        struct IInspectable **a2)
{
  int CurrentTime; // edi
  int v5; // ecx
  char v6; // dl
  struct IInspectable *v8; // [rsp+30h] [rbp+8h] BYREF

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
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    CurrentTime = SystemSettings::DataModel::PropValueHelper::CreateString(*this[30], &v8);
    if ( CurrentTime < 0 )
      goto LABEL_14;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v8);
    CurrentTime = 0;
    *a2 = v8;
    v5 = *((_DWORD *)this[11] + 6);
    switch ( v5 )
    {
      case 1:
        v6 = byte_1804640D9;
        break;
      case 2:
        v6 = byte_1804640DA;
        break;
      case 3:
        v6 = byte_1804640DB;
        break;
      default:
LABEL_14:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
        return (unsigned int)CurrentTime;
    }
    SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetEnabledValues(
      (SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)this,
      v6);
    goto LABEL_14;
  }
  return (unsigned int)CurrentTime;
}
