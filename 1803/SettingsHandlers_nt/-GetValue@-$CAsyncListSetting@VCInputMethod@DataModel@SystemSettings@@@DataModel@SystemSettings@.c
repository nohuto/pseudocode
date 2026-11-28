/*
 * XREFs of ?GetValue@?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x180036A70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDisplayString@CInputMethod@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180035528 (-GetDisplayString@CInputMethod@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180089E48 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800900BC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C6C8C (--1String@Internal@Windows@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CInputMethod>::GetValue(
        __int64 a1,
        struct IInspectable **a2)
{
  int v4; // eax
  const char *v5; // r9
  unsigned int v6; // ebx
  __int64 result; // rax
  HSTRING *v8; // r8
  HRESULT DisplayString; // eax
  unsigned __int32 v10; // ebx
  int String; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING v14; // [rsp+40h] [rbp+8h] BYREF
  char v15; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    *a2 = 0LL;
    if ( *(_BYTE *)(a1 + 256) )
    {
      v14 = 0LL;
      Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 216, &v15);
      DisplayString = SystemSettings::DataModel::CInputMethod::GetDisplayString(
                        *(SystemSettings::DataModel::CInputMethod **)(*(_QWORD *)(a1 + 272) + 8LL
                                                                                            * *(_QWORD *)(a1 + 264)),
                        &v14,
                        v8);
      v10 = DisplayString;
      if ( DisplayString < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA53,
          (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)DisplayString,
          -2);
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v15);
        Windows::Internal::String::~String((Windows::Internal::String *)&v14);
        return v10;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v15);
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v14, a2);
      v12 = String;
      if ( String < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA55,
          (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)String,
          -2);
        Windows::Internal::String::~String((Windows::Internal::String *)&v14);
        return v12;
      }
      Windows::Internal::String::~String((Windows::Internal::String *)&v14);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 288LL))(a1, a1);
      v4 = SystemSettings::DataModel::PropValueHelper::CreateString((const unsigned __int16 *)&PreviousValue, a2);
      v6 = v4;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA4C,
          (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v4,
          -2);
        return v6;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA5A,
                           (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
                           v5);
  }
  return result;
}
