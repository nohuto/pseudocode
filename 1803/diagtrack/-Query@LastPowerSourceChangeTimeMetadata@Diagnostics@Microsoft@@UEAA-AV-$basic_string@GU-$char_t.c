/*
 * XREFs of ?Query@LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800D8810
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z @ 0x18004B758 (--$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x18005FE00 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 */

__int64 __fastcall Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::Query(unsigned __int64 *a1, __int64 a2)
{
  const WCHAR *v4; // rdx
  bool v5; // cf
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  _WORD *v8; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 *v11; // [rsp+50h] [rbp-38h]
  _DWORD v12[2]; // [rsp+58h] [rbp-30h] BYREF
  _BYTE v13[16]; // [rsp+60h] [rbp-28h] BYREF

  (*(void (__fastcall **)(unsigned __int64 *))(*a1 + 16))(a1);
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x402) != 0 && (qword_1802D0108 & 0x402) == qword_1802D0108 )
  {
    v12[1] = 0;
    v4 = (const WCHAR *)(a1 + 3);
    v5 = a1[6] < 8;
    v11 = a1 + 2;
    v12[0] = 8;
    if ( !v5 )
      v4 = *(const WCHAR **)v4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, v4);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023036C, v6, v7, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v8 = std::_UIntegral_to_buff<unsigned short,unsigned __int64>((_WORD *)v12 + 1, a1[2]);
  std::wstring::wstring(a2, v8, (_BYTE *)v12 + 2);
  return a2;
}
