/*
 * XREFs of wil::details::lambda_call__lambda_0158974646555cd6fd31474195b427bb___::_lambda_call__lambda_0158974646555cd6fd31474195b427bb___ @ 0x18001F598
 * Callers:
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1800E7210 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapCustomTrace_::_1_::dtor$6 @ 0x1800E7D8C (_Microsoft--Diagnostics--UtcApiManager--SnapCustomTrace_--_1_--dtor$6.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180091F88 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

void __fastcall wil::details::lambda_call__lambda_0158974646555cd6fd31474195b427bb___::_lambda_call__lambda_0158974646555cd6fd31474195b427bb___(
        __int64 a1)
{
  __int128 v1; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v2[24]; // [rsp+30h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = *(_OWORD *)std::wstring::operator std::wstring_view(*(_QWORD *)a1, v2);
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v1);
  }
}
