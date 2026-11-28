/*
 * XREFs of ?_TryHideComponent@ComponentUIPlugin@@AEAAJW4CRSComponentStateFlags@ViewEventHandlers@OneCore@Internal@Windows@@PEAUIViewWrapper@ViewManagerInterop@Shell@56@@Z @ 0x1801329C8
 * Callers:
 *     ?HideComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x18012F6F0 (-HideComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIPlugin::_TryHideComponent(__int64 a1, char a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = a1;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 344LL))(a3, &v9);
  if ( v5 < 0 )
  {
    v6 = 886LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  if ( (int)v9 > 3 && (a2 & 1) == 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 336LL))(a3);
    if ( v5 < 0 )
    {
      v6 = 893LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
