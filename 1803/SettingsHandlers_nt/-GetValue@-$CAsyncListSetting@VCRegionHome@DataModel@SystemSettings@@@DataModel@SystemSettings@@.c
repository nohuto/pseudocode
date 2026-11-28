/*
 * XREFs of ?GetValue@?$CAsyncListSetting@VCRegionHome@DataModel@SystemSettings@@@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x180101970
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800900BC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CRegionHome>::GetValue(
        __int64 a1,
        struct IInspectable **a2)
{
  int String; // eax
  const char *v5; // r9
  unsigned int v6; // ebx
  __int64 result; // rax
  _RTL_CRITICAL_SECTION *v8; // rbx
  HRESULT v9; // eax
  unsigned __int32 v10; // ebx
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING newString; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    *a2 = 0LL;
    if ( !*(_BYTE *)(a1 + 256) )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 288LL))(a1, a1);
      String = SystemSettings::DataModel::PropValueHelper::CreateString(&PreviousValue, a2);
      v6 = String;
      if ( String < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2636LL,
          (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)String);
        return v6;
      }
      return 0LL;
    }
    newString = 0LL;
    v8 = (_RTL_CRITICAL_SECTION *)(a1 + 216);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 216));
    v15 = v8;
    v9 = WindowsDuplicateString(
           *(HSTRING *)(*(_QWORD *)(*(_QWORD *)(a1 + 272) + 8LL * *(_QWORD *)(a1 + 264)) + 8LL),
           &newString);
    v10 = v9;
    if ( v9 >= 0 )
    {
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
      v11 = SystemSettings::DataModel::PropValueHelper::CreateString(newString, a2);
      v12 = v11;
      if ( v11 >= 0 )
      {
        if ( newString )
          WindowsDeleteString(newString);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2645LL,
        (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)v11);
      if ( newString )
        WindowsDeleteString(newString);
      result = v12;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2643LL,
        (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
      if ( newString )
        WindowsDeleteString(newString);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           2650LL,
                           (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
                           v5);
  }
  return result;
}
