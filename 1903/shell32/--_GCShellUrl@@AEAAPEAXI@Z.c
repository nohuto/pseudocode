/*
 * XREFs of ??_GCShellUrl@@AEAAPEAXI@Z @ 0x1800D19FC
 * Callers:
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x1800D19D0 (-Release@CShellUrl@@UEAAKXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x1800D4804 (-Reset@CShellUrl@@QEAAJXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CShellUrl *__fastcall CShellUrl::`scalar deleting destructor'(CShellUrl *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CShellUrl::`vftable';
  CShellUrl::Reset(this);
  LocalFree(*((HLOCAL *)this + 5));
  v2 = (void *)*((_QWORD *)this + 9);
  *((_QWORD *)this + 5) = 0LL;
  CoTaskMemFree(v2);
  SafeRelease<IShellItemArray>((char *)this + 112);
  g_pfn_DPA_DestroyCallback(*((HDPA *)this + 10), DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
  operator delete(this, 0x78uLL);
  return this;
}
