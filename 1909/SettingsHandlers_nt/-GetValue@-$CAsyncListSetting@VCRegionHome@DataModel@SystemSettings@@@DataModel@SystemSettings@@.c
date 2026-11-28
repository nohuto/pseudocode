/*
 * XREFs of ?GetValue@?$CAsyncListSetting@VCRegionHome@DataModel@SystemSettings@@@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x180135210
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AFABC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CRegionHome>::GetValue(
        __int64 a1,
        struct IInspectable **a2)
{
  unsigned int v4; // r8d
  int String; // eax
  const char *v6; // r9
  unsigned int v7; // ebx
  __int64 result; // rax
  _RTL_CRITICAL_SECTION *v9; // rbx
  HRESULT v10; // eax
  unsigned __int32 v11; // ebx
  int v12; // eax
  unsigned int v13; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING newString; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    *a2 = 0LL;
    if ( !*(_BYTE *)(a1 + 256) )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 288LL))(a1, a1);
      String = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a2, v4);
      v7 = String;
      if ( String < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2668LL,
          (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)String);
        return v7;
      }
      return 0LL;
    }
    newString = 0LL;
    v9 = (_RTL_CRITICAL_SECTION *)(a1 + 216);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 216));
    v16 = v9;
    v10 = WindowsDuplicateString(
            *(HSTRING *)(*(_QWORD *)(*(_QWORD *)(a1 + 272) + 8LL * *(_QWORD *)(a1 + 264)) + 8LL),
            &newString);
    v11 = v10;
    if ( v10 >= 0 )
    {
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
      v12 = SystemSettings::DataModel::PropValueHelper::CreateString(newString, a2);
      v13 = v12;
      if ( v12 >= 0 )
      {
        if ( newString )
          WindowsDeleteString(newString);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2677LL,
        (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)v12);
      if ( newString )
        WindowsDeleteString(newString);
      result = v13;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2675LL,
        (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
      if ( newString )
        WindowsDeleteString(newString);
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA7A,
                           (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
                           v6);
  }
  return result;
}
