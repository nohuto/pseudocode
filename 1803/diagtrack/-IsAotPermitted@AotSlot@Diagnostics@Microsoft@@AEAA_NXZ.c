/*
 * XREFs of ?IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180149458
 * Callers:
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014AC0C (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180036240 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     _lambda_9342ecdabe2a6d2ee44ef8488bfd2fd5_::operator() @ 0x180148A68 (_lambda_9342ecdabe2a6d2ee44ef8488bfd2fd5_--operator().c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::AotSlot::IsAotPermitted(
        Microsoft::Diagnostics::AotSlot *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  char v4; // di
  char v6; // [rsp+20h] [rbp-58h] BYREF
  char *v7; // [rsp+28h] [rbp-50h] BYREF
  char v8; // [rsp+30h] [rbp-48h]
  __int64 v9; // [rsp+38h] [rbp-40h]
  unsigned __int16 v10[16]; // [rsp+40h] [rbp-38h] BYREF

  v9 = -2LL;
  v6 = 0;
  v7 = &v6;
  v4 = 1;
  v8 = 1;
  if ( *((_BYTE *)this + 61) )
  {
    v6 = 0;
    v4 = 0;
  }
  else
  {
    std::wstring::wstring((char *)v10, L"ForceRunAOT");
    Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((const WCHAR *)v10);
    std::wstring::_Tidy_deallocate((__int64)v10);
    v6 = 1;
  }
  v8 = 0;
  lambda_9342ecdabe2a6d2ee44ef8488bfd2fd5_::operator()((__int64 *)&v7, a2, a3, a4);
  return v4;
}
