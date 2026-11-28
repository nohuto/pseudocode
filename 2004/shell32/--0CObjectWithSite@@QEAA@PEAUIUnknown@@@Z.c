/*
 * XREFs of ??0CObjectWithSite@@QEAA@PEAUIUnknown@@@Z @ 0x1800F1C64
 * Callers:
 *     ??0CNavigationSite@@QEAA@PEAUIUnknown@@@Z @ 0x1800F1BEC (--0CNavigationSite@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??0CCommandButtonSite@@QEAA@PEAUIUnknown@@PEAUHWND__@@UtagRECT@@@Z @ 0x18035D194 (--0CCommandButtonSite@@QEAA@PEAUIUnknown@@PEAUHWND__@@UtagRECT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

CObjectWithSite *__fastcall CObjectWithSite::CObjectWithSite(CObjectWithSite *this, struct IUnknown *a2)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  return this;
}
