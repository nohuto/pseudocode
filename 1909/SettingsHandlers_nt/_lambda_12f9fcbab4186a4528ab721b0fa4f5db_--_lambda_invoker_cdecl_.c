/*
 * XREFs of _lambda_12f9fcbab4186a4528ab721b0fa4f5db_::_lambda_invoker_cdecl_ @ 0x18006ACE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x1800DD444 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
 *     ?InitializeTileManager@LockScreenSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x1801789E8 (-InitializeTileManager@LockScreenSingleton@Personalization@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall lambda_12f9fcbab4186a4528ab721b0fa4f5db_::_lambda_invoker_cdecl_(
        SystemSettings::Personalization::LockScreenSingleton *a1)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v5; // [rsp+30h] [rbp+8h] BYREF
  int *v6; // [rsp+38h] [rbp+10h] BYREF

  if ( a1 )
  {
    v2 = SystemSettings::Personalization::LockScreenSingleton::InitializeTileManager(a1);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        44LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreensingleton.cpp",
        (const char *)(unsigned int)v2);
    v5 = 1;
    v6 = &v5;
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
      a1,
      &v6);
  }
  return 1LL;
}
