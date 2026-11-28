/*
 * XREFs of ?_UnregisterViewSettings@CListViewHost@@AEAAXXZ @ 0x180097CA4
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x180097CF0 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x18009B7C0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_UnregisterViewSettings(CListViewHost *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 125);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 312LL))(v2, *((unsigned int *)this + 252));
    *((_DWORD *)this + 252) = 0;
  }
}
