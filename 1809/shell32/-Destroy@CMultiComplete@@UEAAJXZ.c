/*
 * XREFs of ?Destroy@CMultiComplete@@UEAAJXZ @ 0x180453970
 * Callers:
 *     ??1CMultiComplete@@AEAA@XZ @ 0x18045338C (--1CMultiComplete@@AEAA@XZ.c)
 * Callees:
 *     DSA_Destroy @ 0x18002E780 (DSA_Destroy.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800878F8 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     RemoveWindowSubclass @ 0x180097E78 (RemoveWindowSubclass.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@MCENUMRESULTS@@QEAAXXZ @ 0x180453A10 (-Destroy@MCENUMRESULTS@@QEAAXXZ.c)
 *     ?Stop@CJobInfo@@QEAAXXZ @ 0x180454740 (-Stop@CJobInfo@@QEAAXXZ.c)
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x18045508C (-_HidePopup@CMultiComplete@@AEAAXXZ.c)
 */

__int64 __fastcall CMultiComplete::Destroy(HWND *this)
{
  HWND v2; // rcx
  struct _DSA *v3; // rcx
  HWND v4; // rcx

  SafeDestroyWindow(this + 3);
  v2 = this[5];
  if ( v2 )
    RemoveWindowSubclass(v2, CMultiComplete::s_EditSubclassProc, 0LL);
  CJobInfo::Stop((CJobInfo *)(this + 11));
  CJobInfo::Stop((CJobInfo *)(this + 15));
  v3 = (struct _DSA *)this[25];
  if ( v3 )
  {
    DSA_Destroy(v3);
    this[25] = 0LL;
  }
  MCENUMRESULTS::Destroy((MCENUMRESULTS *)(this + 22));
  CMultiComplete::_HidePopup((CMultiComplete *)this);
  this[7] = 0LL;
  v4 = this[6];
  this[6] = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(HWND))(*(_QWORD *)v4 + 16LL))(v4);
  return 0LL;
}
