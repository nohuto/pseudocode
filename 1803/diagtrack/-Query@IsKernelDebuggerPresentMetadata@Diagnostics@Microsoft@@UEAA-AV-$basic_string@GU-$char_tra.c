/*
 * XREFs of ?Query@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800D8510
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x18005FE00 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180083F00 (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata::Query(unsigned __int8 *a1, __int64 a2)
{
  const GUID *v4; // r8
  const GUID *v5; // r9
  _WORD *v6; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int8 *v9; // [rsp+50h] [rbp-28h]
  _DWORD v10[2]; // [rsp+58h] [rbp-20h] BYREF

  (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)a1 + 16LL))(a1);
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x402) != 0 && (qword_1802D0108 & 0x402) == qword_1802D0108 )
  {
    v10[1] = 0;
    v9 = a1 + 16;
    v10[0] = 1;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802302B5, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v6 = std::_UIntegral_to_buff<unsigned short,unsigned int>((_WORD *)v10 + 1, a1[16]);
  std::wstring::wstring(a2, v6, (_BYTE *)v10 + 2);
  return a2;
}
