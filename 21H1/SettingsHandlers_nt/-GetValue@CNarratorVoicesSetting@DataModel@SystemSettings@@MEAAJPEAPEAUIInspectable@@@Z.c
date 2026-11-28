/*
 * XREFs of ?GetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800734B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180073B64 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::GetValue(
        RTL_SRWLOCK *this,
        struct IInspectable **a2)
{
  int CurrentActiveVoice; // esi
  RTL_SRWLOCK *v5; // rbx
  const WCHAR **Ptr; // rax
  const WCHAR *v7; // rcx
  BSTR pbstr; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+58h] [rbp+10h]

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
      v5 = this + 37;
      AcquireSRWLockShared(this + 37);
      v10 = this + 37;
      Ptr = (const WCHAR **)this[32].Ptr;
      if ( Ptr )
      {
        v7 = Ptr[3];
        if ( !v7 || !*v7 )
          v7 = *Ptr;
        CurrentActiveVoice = SystemSettings::DataModel::PropValueHelper::CreateString(v7, a2);
      }
      else
      {
        CurrentActiveVoice = -2147467259;
      }
      if ( this != (RTL_SRWLOCK *)-296LL )
      {
        ReleaseSRWLockShared(this + 37);
        v5 = 0LL;
        v10 = 0LL;
      }
      if ( v5 )
      {
        ReleaseSRWLockShared(v5);
        v10 = 0LL;
      }
    }
    SysFreeString(pbstr);
  }
  else
  {
    (*((void (__fastcall **)(RTL_SRWLOCK *, RTL_SRWLOCK *))this->Ptr + 36))(this, this);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a2);
  }
  return (unsigned int)CurrentActiveVoice;
}
