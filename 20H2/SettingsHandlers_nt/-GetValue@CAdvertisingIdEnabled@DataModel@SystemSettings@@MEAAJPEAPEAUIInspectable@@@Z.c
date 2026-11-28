/*
 * XREFs of ?GetValue@CAdvertisingIdEnabled@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800AE980
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FD0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingIdDisableReason@1@@Z @ 0x1801D241C (-QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4Advertisi.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAdvertisingIdEnabled::GetValue(
        SystemSettings::DataModel::CAdvertisingIdEnabled *this,
        struct IInspectable **a2,
        __int64 a3,
        enum AdvertisingIdHelpers::AdvertisingIdDisableReason *a4)
{
  _DWORD *v5; // rdi
  __int64 result; // rax
  bool v7; // di
  __int64 v8; // rdx

  *a2 = 0LL;
  v5 = (_DWORD *)((char *)this + 208);
  result = AdvertisingIdHelpers::QueryAdvertisingIdStatus(
             this,
             (const unsigned __int16 *)this + 104,
             (SystemSettings::DataModel::CAdvertisingIdEnabled *)((char *)this + 212),
             a4);
  if ( (int)result >= 0 )
  {
    v7 = *v5 == 1;
    result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( (int)result < 0
      || (LOBYTE(v8) = v7,
          result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v8,
                     a2),
          (int)result < 0) )
    {
      *a2 = 0LL;
    }
  }
  return result;
}
