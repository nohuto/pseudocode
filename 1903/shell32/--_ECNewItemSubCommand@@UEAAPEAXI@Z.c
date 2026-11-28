/*
 * XREFs of ??_ECNewItemSubCommand@@UEAAPEAXI@Z @ 0x18049CAC0
 * Callers:
 *     ?Release@CNewItemSubCommand@@UEAAKXZ @ 0x18049FC70 (-Release@CNewItemSubCommand@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CNewItemSubCommand *__fastcall CNewItemSubCommand::`vector deleting destructor'(CNewItemSubCommand *this, char a2)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 77);
  *((_QWORD *)this + 77) = 0LL;
  if ( v4 )
    DeleteObject(v4);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
