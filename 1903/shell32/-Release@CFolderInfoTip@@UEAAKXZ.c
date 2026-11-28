/*
 * XREFs of ?Release@CFolderInfoTip@@UEAAKXZ @ 0x180382C10
 * Callers:
 *     ?Release@CFolderInfoTip@@W7EAAKXZ @ 0x18011FF30 (-Release@CFolderInfoTip@@W7EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WBA@EAAKXZ @ 0x18011FF40 (-Release@CFolderInfoTip@@WBA@EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WBI@EAAKXZ @ 0x18011FF50 (-Release@CFolderInfoTip@@WBI@EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WCA@EAAKXZ @ 0x18011FF60 (-Release@CFolderInfoTip@@WCA@EAAKXZ.c)
 *     CFolderInfoTip_CreateInstance @ 0x180383530 (CFolderInfoTip_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolderInfoTip@@AEAA@XZ @ 0x1803825DC (--1CFolderInfoTip@@AEAA@XZ.c)
 */

__int64 __fastcall CFolderInfoTip::Release(CFolderInfoTip *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CFolderInfoTip::~CFolderInfoTip(this);
    operator delete(this);
  }
  return v2;
}
