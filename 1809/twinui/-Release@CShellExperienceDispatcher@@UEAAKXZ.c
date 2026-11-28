/*
 * XREFs of ?Release@CShellExperienceDispatcher@@UEAAKXZ @ 0x180061190
 * Callers:
 *     ?Release@CShellExperienceDispatcher@@W7EAAKXZ @ 0x1800B2330 (-Release@CShellExperienceDispatcher@@W7EAAKXZ.c)
 *     ?Release@CShellExperienceDispatcher@@WCI@EAAKXZ @ 0x1800B2340 (-Release@CShellExperienceDispatcher@@WCI@EAAKXZ.c)
 *     ?Release@CShellExperienceDispatcher@@WDA@EAAKXZ @ 0x1800B2350 (-Release@CShellExperienceDispatcher@@WDA@EAAKXZ.c)
 *     ?Release@CShellExperienceDispatcher@@WFI@EAAKXZ @ 0x1800B2360 (-Release@CShellExperienceDispatcher@@WFI@EAAKXZ.c)
 *     ?Release@CShellExperienceDispatcher@@WGA@EAAKXZ @ 0x1800B2370 (-Release@CShellExperienceDispatcher@@WGA@EAAKXZ.c)
 *     ?Release@CShellExperienceDispatcher@@WJI@EAAKXZ @ 0x1800B2380 (-Release@CShellExperienceDispatcher@@WJI@EAAKXZ.c)
 *     ?Release@CShellExperienceDispatcher@@WKA@EAAKXZ @ 0x1800B2390 (-Release@CShellExperienceDispatcher@@WKA@EAAKXZ.c)
 *     ?Release@CShellExperienceDispatcher@@WKI@EAAKXZ @ 0x1800B23A0 (-Release@CShellExperienceDispatcher@@WKI@EAAKXZ.c)
 *     ?Release@CShellExperienceDispatcher@@WLA@EAAKXZ @ 0x1800B23B0 (-Release@CShellExperienceDispatcher@@WLA@EAAKXZ.c)
 *     ?Release@CShellExperienceDispatcher@@WLI@EAAKXZ @ 0x1800B23C0 (-Release@CShellExperienceDispatcher@@WLI@EAAKXZ.c)
 *     ?Release@CShellExperienceDispatcher@@WMA@EAAKXZ @ 0x1800B23D0 (-Release@CShellExperienceDispatcher@@WMA@EAAKXZ.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800A6364 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceDispatcher::Release(CShellExperienceDispatcher *this)
{
  signed __int64 v1; // rax
  CShellExperienceDispatcher *v2; // r10
  unsigned int v3; // ebx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 26);
  v2 = this;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646LL;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 26, v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_8;
  }
  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference(
         (Microsoft::WRL::Details *)(2 * v1 + 16),
         (volatile int *)((unsigned __int64)v1 >> 63));
LABEL_8:
  if ( !v3 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, __int64))(*((_QWORD *)v2 + 11) + 64LL))((__int64)v2 + 88, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
