/*
 * XREFs of ??_GCShellUrl@@AEAAPEAXI@Z @ 0x1801031BC
 * Callers:
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x180103190 (-Release@CShellUrl@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x180103460 (-Reset@CShellUrl@@QEAAJXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CShellUrl *__fastcall CShellUrl::`scalar deleting destructor'(CShellUrl *this)
{
  *(_QWORD *)this = &CShellUrl::`vftable';
  CShellUrl::Reset(this);
  LocalFree(*((HLOCAL *)this + 5));
  *((_QWORD *)this + 5) = 0LL;
  CoTaskMemFree(*((LPVOID *)this + 9));
  SafeRelease<IShellItemArray>((__int64 *)this + 14);
  g_pfn_DPA_DestroyCallback(*((HDPA *)this + 10), DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
