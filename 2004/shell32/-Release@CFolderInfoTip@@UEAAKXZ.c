/*
 * XREFs of ?Release@CFolderInfoTip@@UEAAKXZ @ 0x1803B6110
 * Callers:
 *     ?Release@CFolderInfoTip@@W7EAAKXZ @ 0x180132F70 (-Release@CFolderInfoTip@@W7EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WBA@EAAKXZ @ 0x180132F80 (-Release@CFolderInfoTip@@WBA@EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WBI@EAAKXZ @ 0x180132F90 (-Release@CFolderInfoTip@@WBI@EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WCA@EAAKXZ @ 0x180132FA0 (-Release@CFolderInfoTip@@WCA@EAAKXZ.c)
 *     CFolderInfoTip_CreateInstance @ 0x1803B6A20 (CFolderInfoTip_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFolderInfoTip@@AEAA@XZ @ 0x1803B5AA8 (--1CFolderInfoTip@@AEAA@XZ.c)
 */

__int64 __fastcall CFolderInfoTip::Release(CFolderInfoTip *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CFolderInfoTip::~CFolderInfoTip(this);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x160);
  }
  return v2;
}
