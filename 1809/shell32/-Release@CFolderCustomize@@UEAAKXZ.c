/*
 * XREFs of ?Release@CFolderCustomize@@UEAAKXZ @ 0x1802499E0
 * Callers:
 *     ?Release@CFolderCustomize@@W7EAAKXZ @ 0x1801252F0 (-Release@CFolderCustomize@@W7EAAKXZ.c)
 *     ?_PrshtCallback@CFolderCustomize@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x18024AA90 (-_PrshtCallback@CFolderCustomize@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     CFolderCustomize_CreateInstance @ 0x18024B160 (CFolderCustomize_CreateInstance.c)
 * Callees:
 *     ??_GCFolderCustomize@@AEAAPEAXI@Z @ 0x180249794 (--_GCFolderCustomize@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderCustomize::Release(CFolderCustomize *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CFolderCustomize::`scalar deleting destructor'(this);
  return v1;
}
