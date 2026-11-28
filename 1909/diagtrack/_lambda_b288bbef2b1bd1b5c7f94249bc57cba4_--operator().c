/*
 * XREFs of _lambda_b288bbef2b1bd1b5c7f94249bc57cba4_::operator() @ 0x180216D80
 * Callers:
 *     wil::details::lambda_call__lambda_b288bbef2b1bd1b5c7f94249bc57cba4___::_lambda_call__lambda_b288bbef2b1bd1b5c7f94249bc57cba4___ @ 0x1802168F4 (wil--details--lambda_call__lambda_b288bbef2b1bd1b5c7f94249bc57cba4___--_lambda_call__lambda_b288.c)
 *     ?DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x180219548 (-DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_s.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004C744 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180064090 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 */

void __fastcall lambda_b288bbef2b1bd1b5c7f94249bc57cba4_::operator()(__int64 **a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  _QWORD v6[2]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = **a1;
  if ( v2 )
  {
    v3 = a1[1];
    if ( *(_DWORD *)v3 )
    {
      v4 = *(unsigned int *)v3;
      v6[0] = v2;
      v6[1] = v4;
      v5 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v7, (__int64)v6);
      std::string::operator=(a1[2], v5);
      std::string::_Tidy_deallocate((__int64)v7);
    }
  }
}
