/*
 * XREFs of ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1800C08E0
 * Callers:
 *     ?DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C0278 (-DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800C02D4 (-EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800C03C8 (-GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_.c)
 *     ?GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800C0674 (-GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$ba.c)
 *     _lambda_af8940015afdcc4e140817595549ff98_::operator() @ 0x180199028 (_lambda_af8940015afdcc4e140817595549ff98_--operator().c)
 *     ?GetTraceBufferSizeBytes@Tracer@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAK@Z @ 0x180199E60 (-GetTraceBufferSizeBytes@Tracer@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@DU-$char_traits.c)
 *     ?GetTraceMergeProperties@Tracer@Diagnostics@Microsoft@@AEAA?AV?$com_ptr_t@UITraceMergeProperties@@Uerr_exception_policy@wil@@@wil@@VMergeType@23@@Z @ 0x18019A0F4 (-GetTraceMergeProperties@Tracer@Diagnostics@Microsoft@@AEAA-AV-$com_ptr_t@UITraceMergeProperties.c)
 *     ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18019AC34 (-QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x18019C018 (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ?UninitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019C658 (-UninitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
