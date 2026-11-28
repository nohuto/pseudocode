/*
 * XREFs of ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x18008DC34
 * Callers:
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x180086274 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18008CDF8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x180067814 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x18008DF4C (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_OnItemCountChanged(CDefView *this)
{
  __int64 v2; // rcx

  *(PROPERTYKEY *)((char *)this + 1168) = PKEY_Null;
  SafeRelease<IShellItemArray>((__int64 *)this + 151);
  if ( !*((_DWORD *)this + 226) )
    CDefView::_ApplySniffedFolderType((__m128i *)this);
  v2 = *((_QWORD *)this + 152);
  if ( v2 && *((_DWORD *)this + 343) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 328LL))(v2);
  CDefView::_FireTrackEvent(this, 0, 0);
  return 0LL;
}
