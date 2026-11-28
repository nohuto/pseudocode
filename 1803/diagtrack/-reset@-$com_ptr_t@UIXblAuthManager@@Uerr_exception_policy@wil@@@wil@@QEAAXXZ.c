/*
 * XREFs of ?reset@?$com_ptr_t@UIXblAuthManager@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1800B1BA8
 * Callers:
 *     ?DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B16B0 (-DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800B1704 (-EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800B17F0 (-GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@G.c)
 *     ?GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800B19E8 (-GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$ba.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::com_ptr_t<IXblAuthManager,wil::err_exception_policy>::reset(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
