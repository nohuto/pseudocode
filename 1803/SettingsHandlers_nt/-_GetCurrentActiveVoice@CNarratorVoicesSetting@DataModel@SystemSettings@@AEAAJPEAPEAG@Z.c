/*
 * XREFs of ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800BFA50
 * Callers:
 *     ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800BEC30 (-DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?GetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800BEEF0 (-GetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?HandleNotification@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800BF010 (-HandleNotification@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800126D8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4CComBSTR@ATL@@QEAAAEAV01@PEBG@Z @ 0x1800BE844 (--4CComBSTR@ATL@@QEAAAEAV01@PEBG@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x1800BF0CC (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?_FindVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z @ 0x1800BF6B0 (-_FindVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z.c)
 *     ?_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800C0030 (-_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_GetCurrentActiveVoice(
        RTL_SRWLOCK *this,
        unsigned __int16 **a2)
{
  unsigned __int16 *v4; // rdi
  const OLECHAR *v5; // rdx
  WCHAR *v6; // rbx
  PVOID Ptr; // rax
  unsigned int v8; // esi
  unsigned __int16 *v9; // rax
  const OLECHAR *v11; // [rsp+28h] [rbp-18h] BYREF
  __int64 v12; // [rsp+30h] [rbp-10h]
  __int64 v13; // [rsp+38h] [rbp-8h]
  BSTR pbstr; // [rsp+60h] [rbp+20h] BYREF
  RTL_SRWLOCK *v15; // [rsp+68h] [rbp+28h] BYREF

  v4 = 0LL;
  pbstr = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)&v11,
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Narrator\\NoRoam",
              (__int64)L"SpeechVoice") >= 0
    && (v5 = v11) != 0LL
    && *v11 )
  {
    v11 = 0LL;
    v13 = 0LL;
    v12 = 0LL;
    ATL::CComBSTR::operator=(&pbstr, v5);
  }
  else
  {
    SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoice(
      (SystemSettings::DataModel::CNarratorVoicesSetting *)this,
      (unsigned __int16 **)&pbstr);
  }
  AcquireSRWLockExclusive(this + 37);
  v15 = this + 37;
  v6 = pbstr;
  if ( SysStringLen(pbstr) )
    this[32].Ptr = SystemSettings::DataModel::CNarratorVoicesSetting::_FindVoice(
                     (SystemSettings::DataModel::CNarratorVoicesSetting *)this,
                     v6);
  Ptr = this[32].Ptr;
  if ( !Ptr )
  {
    Ptr = 0LL;
    if ( this[34].Ptr )
    {
      Ptr = *(PVOID *)this[33].Ptr;
      this[32].Ptr = Ptr;
    }
  }
  v8 = Ptr == 0LL ? 0x8000000A : 0;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
  if ( a2 )
  {
    if ( SysStringLen(v6) )
    {
      v9 = (unsigned __int16 *)v6;
      v6 = 0LL;
      pbstr = 0LL;
      v4 = v9;
    }
    *a2 = v4;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  SysFreeString(v6);
  return v8;
}
