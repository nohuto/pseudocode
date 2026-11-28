/*
 * XREFs of ?SetValue@CDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180090F00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF

  try
  {
    v3 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(*(_QWORD *)a2 + 96LL))(
           a2,
           &v10);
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
          2463LL,
          (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)v7);
        result = v8;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2462LL,
        (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)v3);
      result = v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           2467LL,
                           (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
                           v5);
  }
  return result;
}
