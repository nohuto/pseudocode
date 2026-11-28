/*
 * XREFs of _lambda_29fc9546aa28d9dead9ee2ba05a0058f_::operator() @ 0x18005F78C
 * Callers:
 *     _lambda_29fc9546aa28d9dead9ee2ba05a0058f_::_lambda_invoker_cdecl_ @ 0x18005C8C0 (_lambda_29fc9546aa28d9dead9ee2ba05a0058f_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800428D8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??R?$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@QEBAXW4RegistryChangeKind@wil@@@Z @ 0x18005FF48 (--R-$_Func_class@XW4RegistryChangeKind@wil@@U_Nil@wistd@@U34@U34@U34@U34@U34@@wistd@@QEBAXW4Regi.c)
 *     ?ReleaseFromCallback@registry_watcher_state@details@wil@@QEAAX_N@Z @ 0x180062CD4 (-ReleaseFromCallback@registry_watcher_state@details@wil@@QEAAX_N@Z.c)
 */

void __fastcall lambda_29fc9546aa28d9dead9ee2ba05a0058f_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  bool v5; // dl
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( _InterlockedIncrement((volatile signed __int32 *)(a3 + 140)) > 1 )
  {
    v4 = RegNotifyChangeKeyValue(
           *(HKEY *)(a3 + 112),
           *(unsigned __int8 *)(a3 + 136),
           0x10000005u,
           *(HANDLE *)(a3 + 120),
           1);
    if ( !v4 || v4 == 5 )
    {
      wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(
        a3,
        0LL);
      v5 = 1;
    }
    else
    {
      if ( v4 != 811 )
      {
        if ( v4 != 1018 )
        {
          if ( v4 > 0 )
            v4 = (unsigned __int16)v4 | 0x80070000;
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            214LL,
            (__int64)"internal\\sdk\\inc\\wil\\registry.h",
            (const char *)(unsigned int)v4);
          __debugbreak();
        }
        wistd::_Func_class<void,enum wil::RegistryChangeKind,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(
          a3,
          1LL);
      }
      v5 = 0;
    }
    wil::details::registry_watcher_state::ReleaseFromCallback((wil::details::registry_watcher_state *)a3, v5);
  }
}
