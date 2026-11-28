/*
 * XREFs of ?Destroy@CMultiComplete@@UEAAJXZ @ 0x18047BF30
 * Callers:
 *     ??1CMultiComplete@@AEAA@XZ @ 0x18047B918 (--1CMultiComplete@@AEAA@XZ.c)
 * Callees:
 *     DSA_Destroy @ 0x1800970B0 (DSA_Destroy.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800BB9B0 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     RemoveWindowSubclass @ 0x1800C8F68 (RemoveWindowSubclass.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@MCENUMRESULTS@@QEAAXXZ @ 0x18047BFD0 (-Destroy@MCENUMRESULTS@@QEAAXXZ.c)
 *     ?Stop@CJobInfo@@QEAAXXZ @ 0x18047CD40 (-Stop@CJobInfo@@QEAAXXZ.c)
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x18047D69C (-_HidePopup@CMultiComplete@@AEAAXXZ.c)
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
