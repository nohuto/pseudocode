/*
 * XREFs of ??_ECNewItemSubCommand@@UEAAPEAXI@Z @ 0x180499840
 * Callers:
 *     ?Release@CNewItemSubCommand@@UEAAKXZ @ 0x18049CC90 (-Release@CNewItemSubCommand@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

CNewItemSubCommand *__fastcall CNewItemSubCommand::`vector deleting destructor'(CNewItemSubCommand *this, char a2)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 77);
  *((_QWORD *)this + 77) = 0LL;
  if ( v4 )
    DeleteObject(v4);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
