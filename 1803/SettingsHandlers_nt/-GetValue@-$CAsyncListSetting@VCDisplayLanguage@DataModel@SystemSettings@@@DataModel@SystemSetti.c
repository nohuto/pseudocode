/*
 * XREFs of ?GetValue@?$CAsyncListSetting@VCDisplayLanguage@DataModel@SystemSettings@@@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x180043630
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180089E48 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800900BC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C6C8C (--1String@Internal@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CDisplayLanguage>::GetValue(
        __int64 a1,
        struct IInspectable **a2)
{
  int v4; // eax
  const char *v5; // r9
  unsigned int v6; // ebx
  __int64 result; // rax
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  int String; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING newString; // [rsp+40h] [rbp+8h] BYREF
  char v14; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    *a2 = 0LL;
    if ( *(_BYTE *)(a1 + 256) )
    {
      newString = 0LL;
      Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 216, &v14);
      v8 = WindowsDuplicateString(**(HSTRING **)(*(_QWORD *)(a1 + 272) + 8LL * *(_QWORD *)(a1 + 264)), &newString);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA53,
          (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v8,
          -2);
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v14);
        Windows::Internal::String::~String((Windows::Internal::String *)&newString);
        return v9;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v14);
      String = SystemSettings::DataModel::PropValueHelper::CreateString(newString, a2);
      v11 = String;
      if ( String < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA55,
          (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)String,
          -2);
        Windows::Internal::String::~String((Windows::Internal::String *)&newString);
        return v11;
      }
      Windows::Internal::String::~String((Windows::Internal::String *)&newString);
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
