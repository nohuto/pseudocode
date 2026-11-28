/*
 * XREFs of ?GetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800BEEF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008C970 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800BFA50 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::GetValue(
        RTL_SRWLOCK *this,
        struct IInspectable **a2)
{
  int CurrentActiveVoice; // edi
  const WCHAR **Ptr; // rax
  const WCHAR *v6; // rcx
  BSTR pbstr; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( LODWORD(this[31].Ptr) )
  {
    pbstr = 0LL;
    CurrentActiveVoice = SystemSettings::DataModel::CNarratorVoicesSetting::_GetCurrentActiveVoice(
                           (SystemSettings::DataModel::CNarratorVoicesSetting *)this,
                           (unsigned __int16 **)&pbstr);
    if ( CurrentActiveVoice < 0 )
    {
      if ( SysStringLen(pbstr) )
        CurrentActiveVoice = SystemSettings::DataModel::PropValueHelper::CreateString(pbstr, a2);
    }
    else
    {
      AcquireSRWLockShared(this + 37);
      v9 = this + 37;
      Ptr = (const WCHAR **)this[32].Ptr;
      if ( Ptr )
      {
        v6 = Ptr[3];
        if ( !v6 || !*v6 )
          v6 = *Ptr;
        CurrentActiveVoice = SystemSettings::DataModel::PropValueHelper::CreateString(v6, a2);
      }
      else
      {
        CurrentActiveVoice = -2147467259;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
    }
    SysFreeString(pbstr);
  }
  else
  {
    (*((void (__fastcall **)(RTL_SRWLOCK *, RTL_SRWLOCK *))this->Ptr + 36))(this, this);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(&PreviousValue, a2);
  }
  return (unsigned int)CurrentActiveVoice;
}
