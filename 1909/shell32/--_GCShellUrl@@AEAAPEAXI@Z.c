/*
 * XREFs of ??_GCShellUrl@@AEAAPEAXI@Z @ 0x1801005FC
 * Callers:
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x1801005D0 (-Release@CShellUrl@@UEAAKXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x1800D6C6C (-Reset@CShellUrl@@QEAAJXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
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
  SafeRelease<IShellItemArray>((__int64 *)this + 14);
  g_pfn_DPA_DestroyCallback(*((HDPA *)this + 10), (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
  operator delete(this, 0x78uLL);
  return this;
}
