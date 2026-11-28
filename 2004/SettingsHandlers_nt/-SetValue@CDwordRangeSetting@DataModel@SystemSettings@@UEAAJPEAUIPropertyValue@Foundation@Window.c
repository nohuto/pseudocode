/*
 * XREFs of ?SetValue@CDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180015850
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDwordRangeSetting::SetValue(
        SystemSettings::DataModel::CDwordRangeSetting *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  const char *v5; // r9
  __int64 result; // rax
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v10; // [rsp+48h] [rbp+10h]

  try
  {
    v3 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)a2 + 96LL))(a2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDwordRangeSetting *, _QWORD))(*(_QWORD *)this + 272LL))(
             this,
             v10);
      v8 = v7;
      if ( v7 >= 0 )
      {
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9CB,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v7);
        result = v8;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9CA,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)v3);
      result = v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9CF,
                           (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                           v5);
  }
  return result;
}
