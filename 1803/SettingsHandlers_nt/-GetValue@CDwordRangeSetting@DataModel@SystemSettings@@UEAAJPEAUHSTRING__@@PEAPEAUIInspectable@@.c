/*
 * XREFs of ?GetValue@CDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180090460
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180090170 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDwordRangeSetting::GetValue(
        SystemSettings::DataModel::CDwordRangeSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  unsigned int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // ecx
  int UInt32; // eax
  const char *v11; // r9
  unsigned int v12; // ebx
  __int64 result; // rax
  const unsigned __int16 *v14; // r8
  int v15; // eax
  unsigned int v16; // ebx
  const unsigned __int16 *v17; // r8
  int v18; // eax
  unsigned int v19; // ebx
  int v20; // eax
  unsigned int v21; // ebx
  int v22; // eax
  unsigned int v23; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    *a3 = 0LL;
    if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a3) )
    {
      v7 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDwordRangeSetting *))(*(_QWORD *)this + 264LL))(this);
      v8 = *((_QWORD *)this + 11);
      if ( v7 < *(_DWORD *)(v8 + 28) )
        v7 = *(_DWORD *)(v8 + 28);
      v9 = *(_DWORD *)(v8 + 24);
      if ( v7 <= v9 )
        v9 = v7;
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v9, a3);
      v12 = UInt32;
      if ( UInt32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2436LL,
          (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)UInt32);
        return v12;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A9EE8, v6) )
    {
      v15 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*(_DWORD *)(*((_QWORD *)this + 11) + 24LL), a3);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2440LL,
          (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v15);
        return v16;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A9F00, v14) )
    {
      v18 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*(_DWORD *)(*((_QWORD *)this + 11) + 28LL), a3);
      v19 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2444LL,
          (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v18);
        return v19;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A9F18, v17) )
    {
      v20 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*(_DWORD *)(*((_QWORD *)this + 11) + 32LL), a3);
      v21 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2448LL,
          (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v20);
        return v21;
      }
    }
    else
    {
      v22 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDwordRangeSetting *, SystemSettings::DataModel *, struct IInspectable **))(*(_QWORD *)this + 240LL))(
              this,
              a2,
              a3);
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2452LL,
          (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v22);
        return v23;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x999,
                           (unsigned int)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
                           v11);
  }
  return result;
}
