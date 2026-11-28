/*
 * XREFs of ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18004C7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004C920 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRegBoolSetting::SetValue(
        SystemSettings::DataModel::CRegBoolSetting *this,
        unsigned __int8 a2)
{
  __int64 v2; // rcx
  unsigned __int32 v3; // eax
  unsigned int pvData; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 11);
  v7 = a2;
  v3 = SHSetValueW(*(HKEY *)(v2 + 32), *(LPCWSTR *)(v2 + 40), *(LPCWSTR *)(v2 + 48), 4u, &v7, 4u);
  if ( v3 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x97B,
             (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
             (const char *)v3,
             pvData);
  else
    return 0LL;
}
