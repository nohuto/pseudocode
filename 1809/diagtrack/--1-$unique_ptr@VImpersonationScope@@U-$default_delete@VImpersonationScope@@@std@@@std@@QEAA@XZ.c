/*
 * XREFs of ??1?$unique_ptr@VImpersonationScope@@U?$default_delete@VImpersonationScope@@@std@@@std@@QEAA@XZ @ 0x180227B38
 * Callers:
 *     _Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity_::_1_::dtor$0 @ 0x180228524 (_Microsoft--Diagnostics--UserIdentityCache--ImpersonateAndRetrieveIdentity_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x1800980B0 (--1ImpersonationScope@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<ImpersonationScope>::~unique_ptr<ImpersonationScope>(HANDLE **a1)
{
  HANDLE *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    ImpersonationScope::~ImpersonationScope(*a1);
    operator delete(v1, (const struct std::nothrow_t *)8);
  }
}
