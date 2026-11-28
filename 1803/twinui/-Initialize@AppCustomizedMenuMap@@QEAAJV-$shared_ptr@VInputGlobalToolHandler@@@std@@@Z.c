/*
 * XREFs of ?Initialize@AppCustomizedMenuMap@@QEAAJV?$shared_ptr@VInputGlobalToolHandler@@@std@@@Z @ 0x180203768
 * Callers:
 *     ?Init@InputDialMenuStateModel@@QEAAJXZ @ 0x1801F21D8 (-Init@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180018210 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x1801F03D0 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::Initialize(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rdi
  __int64 *v4; // rax
  __int64 v5; // r9
  __int64 v6; // rdx
  const char *v7; // r9
  std::_Ref_count_base *v8; // rcx
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = a2;
  v4 = std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
         &v10,
         a2);
  v5 = v4[1];
  v4[1] = *(_QWORD *)(a1 + 264);
  *(_QWORD *)(a1 + 264) = v5;
  v6 = *v4;
  *v4 = *(_QWORD *)(a1 + 256);
  *(_QWORD *)(a1 + 256) = v6;
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  if ( !*(_QWORD *)(a1 + 224) )
  {
    try
    {
      std::wstring::assign((void **)(a1 + 208), (void *)L"Microsoft.Windows.Explorer");
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xCC,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v7);
      v2 = a2;
    }
  }
  v8 = (std::_Ref_count_base *)v2[1];
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return 0LL;
}
