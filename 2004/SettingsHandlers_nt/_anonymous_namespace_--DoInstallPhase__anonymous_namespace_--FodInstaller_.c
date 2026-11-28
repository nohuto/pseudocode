/*
 * XREFs of _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_ @ 0x18007F0C8
 * Callers:
 *     ?ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x18007E870 (-ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000E37C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::FodInstaller::StartFodInstall @ 0x18007E168 (_anonymous_namespace_--FodInstaller--StartFodInstall.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007EC50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@U.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180236554 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_(
        int a1,
        int a2,
        __int64 a3)
{
  __int64 v4; // rcx
  volatile signed __int64 *v5; // rbx
  DWORD v6; // eax
  bool v7; // al
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  __int64 v10; // rcx
  const char *v11; // r9
  __int64 result; // rax
  volatile signed __int64 *v13[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v15; // [rsp+50h] [rbp+8h] BYREF
  int v16; // [rsp+58h] [rbp+10h] BYREF
  int v17; // [rsp+60h] [rbp+18h] BYREF
  int v18; // [rsp+68h] [rbp+20h] BYREF

  v16 = a2;
  v15 = a1;
  v13[1] = (volatile signed __int64 *)-2LL;
  try
  {
    v16 = 0;
    v15 = 0;
    v4 = *(_QWORD *)(a3 + 24);
    if ( !v4 )
      std::_Xbad_function_call();
    (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v4 + 16LL))(v4, &v15, &v16);
    anonymous_namespace_::FodInstaller::StartFodInstall(v13);
    v5 = v13[0];
    v6 = WaitForSingleObjectEx(*((HANDLE *)v13[0] + 10), 0x927C0u, 0);
    if ( v6 == 258 )
    {
      v7 = 1;
    }
    else
    {
      if ( v6 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xA09,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          (const char *)0x102);
        __debugbreak();
      }
      _m_prefetchw((const void *)(v5 + 11));
      v8 = *((_DWORD *)v5 + 22);
      do
      {
        v9 = v8;
        v8 = _InterlockedCompareExchange((volatile signed __int32 *)v5 + 22, v8, v8);
      }
      while ( v9 != v8 );
      v7 = v8 == 0;
    }
    if ( v7 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x10F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        (const char *)0x102);
    }
    else
    {
      if ( v13[0] )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::Release(v13[0]);
      v17 = 0;
      v18 = 1;
      v10 = *(_QWORD *)(a3 + 24);
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v10 + 16LL))(v10, &v18, &v17);
        return 0LL;
      }
    }
    std::_Xbad_function_call();
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x14C,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
                           v11);
  }
  return result;
}
