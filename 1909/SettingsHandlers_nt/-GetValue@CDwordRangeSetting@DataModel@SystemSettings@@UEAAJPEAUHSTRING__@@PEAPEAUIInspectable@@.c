/*
 * XREFs of ?GetValue@CDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AFED0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800AFB78 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDwordRangeSetting::GetValue(
        SystemSettings::DataModel::CDwordRangeSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  bool IsHstringEqual; // al
  const unsigned __int16 *v7; // r8
  unsigned int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // ecx
  int UInt32; // eax
  const char *v12; // r9
  unsigned int v13; // ebx
  __int64 result; // rax
  const unsigned __int16 *v15; // r8
  int v16; // eax
  unsigned int v17; // ebx
  const unsigned __int16 *v18; // r8
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // eax
  unsigned int v24; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a3);
  try
  {
    if ( IsHstringEqual )
    {
      v8 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDwordRangeSetting *))(*(_QWORD *)this + 264LL))(this);
      v9 = *((_QWORD *)this + 11);
      if ( v8 < *(_DWORD *)(v9 + 28) )
        v8 = *(_DWORD *)(v9 + 28);
      v10 = *(_DWORD *)(v9 + 24);
      if ( v8 <= v10 )
        v10 = v8;
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v10, a3);
      v13 = UInt32;
      if ( UInt32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2468LL,
          (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)UInt32);
        return v13;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E9920, v7) )
    {
      v16 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*(_DWORD *)(*((_QWORD *)this + 11) + 24LL), a3);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2472LL,
          (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v16);
        return v17;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E9938, v15) )
    {
      v19 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*(_DWORD *)(*((_QWORD *)this + 11) + 28LL), a3);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2476LL,
          (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v19);
        return v20;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E9950, v18) )
    {
      v21 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*(_DWORD *)(*((_QWORD *)this + 11) + 32LL), a3);
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2480LL,
          (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v21);
        return v22;
      }
    }
    else
    {
      v23 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDwordRangeSetting *, SystemSettings::DataModel *, struct IInspectable **))(*(_QWORD *)this + 240LL))(
              this,
              a2,
              a3);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2484LL,
          (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v23);
        return v24;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9B9,
                           (unsigned int)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
                           v12);
  }
  return result;
}
