/*
 * XREFs of ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800742C4
 * Callers:
 *     ?GetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180073C10 (-GetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?HandleNotification@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x180074020 (-HandleNotification@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z.c)
 *     ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180074130 (-DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119EC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800747D8 (-_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?_FindVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z @ 0x180075758 (-_FindVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180079C20 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_GetCurrentActiveVoice(
        RTL_SRWLOCK *this,
        unsigned __int16 **a2,
        __int64 a3)
{
  int v5; // eax
  OLECHAR *v6; // rsi
  OLECHAR *v7; // rdi
  unsigned __int16 *v8; // rbx
  RTL_SRWLOCK *v9; // rdi
  bool v10; // r8
  PVOID Ptr; // rax
  unsigned int v12; // r14d
  unsigned __int16 *v13; // rax
  OLECHAR *psz; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16; // [rsp+30h] [rbp-10h]
  __int64 v17; // [rsp+38h] [rbp-8h]
  unsigned __int16 *v18; // [rsp+80h] [rbp+40h] BYREF
  RTL_SRWLOCK *v19; // [rsp+88h] [rbp+48h]

  v18 = 0LL;
  psz = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         &psz,
         a2,
         a3,
         L"SpeechVoice",
         -2LL);
  v6 = psz;
  if ( v5 >= 0 && psz && *psz )
  {
    v7 = psz;
    v6 = 0LL;
    psz = 0LL;
    v17 = 0LL;
    v16 = 0LL;
    SysFreeString(0LL);
    v8 = (unsigned __int16 *)SysAllocString(v7);
    v18 = v8;
    if ( !v8 )
      ATL::AtlThrowImpl(-2147024882);
  }
  else
  {
    SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoice(
      (SystemSettings::DataModel::CNarratorVoicesSetting *)this,
      &v18);
    v8 = v18;
  }
  v9 = this + 37;
  AcquireSRWLockExclusive(this + 37);
  v19 = this + 37;
  if ( SysStringLen((BSTR)v8) )
    this[32].Ptr = SystemSettings::DataModel::CNarratorVoicesSetting::_FindVoice(
                     (SystemSettings::DataModel::CNarratorVoicesSetting *)this,
                     v8,
                     v10);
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
  v12 = Ptr == 0LL ? 0x8000000A : 0;
  if ( v9 )
  {
    ReleaseSRWLockExclusive(v9);
    v19 = 0LL;
  }
  if ( a2 )
  {
    if ( SysStringLen((BSTR)v8) )
    {
      v13 = v8;
      v8 = 0LL;
      v18 = 0LL;
    }
    else
    {
      v13 = 0LL;
    }
    *a2 = v13;
  }
  if ( v6 )
  {
    CoTaskMemFree(v6);
    psz = 0LL;
  }
  v16 = 0LL;
  v17 = 0LL;
  SysFreeString((BSTR)v8);
  return v12;
}
