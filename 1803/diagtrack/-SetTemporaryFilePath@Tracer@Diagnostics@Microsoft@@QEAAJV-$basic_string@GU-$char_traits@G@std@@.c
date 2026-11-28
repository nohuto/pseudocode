/*
 * XREFs of ?SetTemporaryFilePath@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180143A94
 * Callers:
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N1@Z @ 0x18013DCD4 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N1@Z.c)
 *     ?MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x180145284 (-MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180144744 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFre.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::SetTemporaryFilePath(__int64 a1, __int64 a2)
{
  WCHAR *v5; // rdi
  BSTR bstrString[3]; // [rsp+20h] [rbp-28h] BYREF

  bstrString[1] = (BSTR)-2LL;
  bstrString[2] = (BSTR)a2;
  if ( *(_QWORD *)(a2 + 16) )
  {
    v5 = (WCHAR *)(a1 + 40);
    std::wstring::operator=((char *)(a1 + 40), (unsigned __int64 *)a2);
    if ( *(_QWORD *)(a1 + 80) )
    {
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v5, 1);
      wil::make_bstr(bstrString);
      (*(void (__fastcall **)(_QWORD, BSTR))(**(_QWORD **)(a1 + 80) + 152LL))(*(_QWORD *)(a1 + 80), bstrString[0]);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
    }
    std::wstring::_Tidy_deallocate(a2);
    return 0LL;
  }
  else
  {
    std::wstring::_Tidy_deallocate(a2);
    return 2147942487LL;
  }
}
