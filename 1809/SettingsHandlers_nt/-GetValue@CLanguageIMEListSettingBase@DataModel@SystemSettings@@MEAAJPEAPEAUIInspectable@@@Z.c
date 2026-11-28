/*
 * XREFs of ?GetValue@CLanguageIMEListSettingBase@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18014A9C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180095A68 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageIMEListSettingBase::GetValue(
        SystemSettings::DataModel::CLanguageIMEListSettingBase *this,
        struct IInspectable **a2)
{
  __int64 result; // rax
  unsigned __int64 v5; // rax

  *a2 = 0LL;
  result = 0LL;
  if ( *((_BYTE *)this + 256)
    || (result = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CLanguageIMEListSettingBase *))(*(_QWORD *)this + 296LL))(this),
        (int)result >= 0) )
  {
    if ( *((_QWORD *)this + 29) )
    {
      v5 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CLanguageIMEListSettingBase *))(*(_QWORD *)this + 280LL))(this);
      if ( *((_QWORD *)this + 29) <= v5 )
        return 2147549183LL;
      else
        return SystemSettings::DataModel::PropValueHelper::CreateString(
                 *(const WCHAR **)(*((_QWORD *)this + 28) + 24 * v5),
                 a2);
    }
  }
  return result;
}
