/*
 * XREFs of ?Release@CAdvancedDlgEventListener@@UEAAKXZ @ 0x18010A100
 * Callers:
 *     ?Release@CAdvancedDlgEventListener@@W7EAAKXZ @ 0x180126580 (-Release@CAdvancedDlgEventListener@@W7EAAKXZ.c)
 *     ?CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180294378 (-CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CLibraryDropTarget_CreateInstance @ 0x1804D3234 (CLibraryDropTarget_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAdvancedDlgEventListener::Release(CAdvancedDlgEventListener *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 1) + 40LL))((char *)this + 8, 1LL);
  return v1;
}
