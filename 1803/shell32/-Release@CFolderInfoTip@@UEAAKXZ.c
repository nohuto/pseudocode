/*
 * XREFs of ?Release@CFolderInfoTip@@UEAAKXZ @ 0x18031A730
 * Callers:
 *     ?Release@CFolderInfoTip@@W7EAAKXZ @ 0x1800F30A0 (-Release@CFolderInfoTip@@W7EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WBA@EAAKXZ @ 0x1800F30B0 (-Release@CFolderInfoTip@@WBA@EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WBI@EAAKXZ @ 0x1800F30C0 (-Release@CFolderInfoTip@@WBI@EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WCA@EAAKXZ @ 0x1800F30D0 (-Release@CFolderInfoTip@@WCA@EAAKXZ.c)
 *     CFolderInfoTip_CreateInstance @ 0x18031AF60 (CFolderInfoTip_CreateInstance.c)
 * Callees:
 *     ??_GCFolderInfoTip@@AEAAPEAXI@Z @ 0x18031A14C (--_GCFolderInfoTip@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderInfoTip::Release(CFolderInfoTip *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CFolderInfoTip::`scalar deleting destructor'(this);
  return v1;
}
