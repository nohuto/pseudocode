/*
 * XREFs of ?GetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18006D580
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015328 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18006DA28 (-_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetCurrentTime@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18006DC70 (-_GetCurrentTime@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x18006DD18 (-SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::GetValue(
        const WCHAR ***this,
        struct IInspectable **a2)
{
  int CurrentTime; // edi
  const WCHAR **v5; // rax
  int v6; // ecx
  char v7; // dl
  struct IInspectable *v8; // rcx
  struct IInspectable *v10; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( this[32] )
    CurrentTime = 0;
  else
    CurrentTime = SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_DoInitialization((SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)this);
  if ( CurrentTime < 0 )
    return (unsigned int)CurrentTime;
  CurrentTime = SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_GetCurrentTime((SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)this);
  if ( CurrentTime < 0 )
  {
    SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetEnabledValues(
      (SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)this,
      0);
    return (unsigned int)CurrentTime;
  }
  v5 = this[30];
  v10 = 0LL;
  CurrentTime = SystemSettings::DataModel::PropValueHelper::CreateString(*v5, &v10);
  if ( CurrentTime >= 0 )
  {
    if ( v10 )
      ((void (__fastcall *)(struct IInspectable *))v10->lpVtbl->AddRef)(v10);
    CurrentTime = 0;
    *a2 = v10;
    v6 = *((_DWORD *)this[11] + 6);
    switch ( v6 )
    {
      case 1:
        v7 = byte_18039FCB9;
        break;
      case 2:
        v7 = byte_18039FCBA;
        break;
      case 3:
        v7 = byte_18039FCBB;
        break;
      default:
        goto LABEL_16;
    }
    SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetEnabledValues(
      (SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)this,
      v7);
  }
LABEL_16:
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    ((void (__fastcall *)(struct IInspectable *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)CurrentTime;
}
