/*
 * XREFs of ?LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z @ 0x1803E4B80
 * Callers:
 *     LambdaHelpers::CLambda__lambda_11df07c1ad6a0daacaae3d134eec9cd2___::Invoke @ 0x1803E49F0 (LambdaHelpers--CLambda__lambda_11df07c1ad6a0daacaae3d134eec9cd2___--Invoke.c)
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18001AFC8 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_dd @ 0x18019A928 (WPP_SF_dd_ea_18019A928.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x1803E5A2C (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 */

__int64 __fastcall CXHHostAppManagerBase::LaunchHostApp(wil::details **this, const unsigned __int16 *a2)
{
  wil::details **v2; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  void *v6; // rdx
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = this - 5;
  v4 = CXHHostAppManagerBase::_LaunchHostApp((CXHHostAppManagerBase *)(this - 5), (bool)a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      396LL,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v4);
    wil::details::SetEvent(*(this - 1), v6);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v8 = *((unsigned __int8 *)this - 15);
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_387f7e8b4a2c3da30c68e62bb729a5a6_Traceguids, v5, v8);
    }
  }
  (*((void (__fastcall **)(wil::details **, _QWORD))*v2 + 4))(v2, v5);
  return v5;
}
