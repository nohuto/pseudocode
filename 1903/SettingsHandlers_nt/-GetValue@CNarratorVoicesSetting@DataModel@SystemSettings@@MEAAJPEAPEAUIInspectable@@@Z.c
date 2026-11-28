/*
 * XREFs of ?GetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800E5F60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AB7A4 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AF6A0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800E6954 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::GetValue(
        RTL_SRWLOCK *this,
        struct IInspectable **a2)
{
  unsigned int v4; // r8d
  int CurrentActiveVoice; // edi
  unsigned int v6; // r8d
  const WCHAR **Ptr; // rax
  const WCHAR *v8; // rcx
  unsigned int v9; // r8d
  BSTR pbstr; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v12; // [rsp+58h] [rbp+10h] BYREF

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
        CurrentActiveVoice = SystemSettings::DataModel::PropValueHelper::CreateString(pbstr, a2, v9);
    }
    else
    {
      AcquireSRWLockShared(this + 37);
      v12 = this + 37;
      Ptr = (const WCHAR **)this[32].Ptr;
      if ( Ptr )
      {
        v8 = Ptr[3];
        if ( !v8 || !*v8 )
          v8 = *Ptr;
        CurrentActiveVoice = SystemSettings::DataModel::PropValueHelper::CreateString(v8, a2, v6);
      }
      else
      {
        CurrentActiveVoice = -2147467259;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v12);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v12);
    }
    SysFreeString(pbstr);
  }
  else
  {
    (*((void (__fastcall **)(RTL_SRWLOCK *, RTL_SRWLOCK *))this->Ptr + 36))(this, this);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a2, v4);
  }
  return (unsigned int)CurrentActiveVoice;
}
