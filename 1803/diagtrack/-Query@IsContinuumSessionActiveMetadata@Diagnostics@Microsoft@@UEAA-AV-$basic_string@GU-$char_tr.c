/*
 * XREFs of ?Query@IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800DAF60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x18005FE00 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180083F00 (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IsContinuumSessionActiveMetadata::Query(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  _WORD *v6; // rax
  _QWORD v8[5]; // [rsp+30h] [rbp-48h] BYREF
  _DWORD v9[2]; // [rsp+58h] [rbp-20h] BYREF

  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x402) != 0 && (qword_1802D0108 & 0x402) == qword_1802D0108 )
  {
    v8[4] = a1 + 64;
    v9[1] = 0;
    v9[0] = 1;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180230945, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)v8);
  }
  v6 = std::_UIntegral_to_buff<unsigned short,unsigned int>((_WORD *)v9 + 1, *(unsigned __int8 *)(a1 + 64));
  std::wstring::wstring(a2, v6, (_BYTE *)v9 + 2);
  return a2;
}
