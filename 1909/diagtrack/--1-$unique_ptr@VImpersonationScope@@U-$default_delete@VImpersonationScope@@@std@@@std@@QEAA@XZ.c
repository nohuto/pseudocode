/*
 * XREFs of ??1?$unique_ptr@VImpersonationScope@@U?$default_delete@VImpersonationScope@@@std@@@std@@QEAA@XZ @ 0x180247BF8
 * Callers:
 *     _Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity_::_1_::dtor$0 @ 0x180248597 (_Microsoft--Diagnostics--UserIdentityCache--ImpersonateAndRetrieveIdentity_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x18008EB08 (--1ImpersonationScope@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<ImpersonationScope>::~unique_ptr<ImpersonationScope>(HANDLE **a1)
{
  HANDLE *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    ImpersonationScope::~ImpersonationScope(*a1);
    operator delete(v1);
  }
}
