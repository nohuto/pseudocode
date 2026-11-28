/*
 * XREFs of ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x180073270
 * Callers:
 *     EnumerateAllFolderTypes__lambda_3f04317e549d137f34c89a7d6243ee83___ @ 0x1800726A8 (EnumerateAllFolderTypes__lambda_3f04317e549d137f34c89a7d6243ee83___.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800727D8 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800794A0 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z @ 0x18008D1D8 (-CommitFolderType@CFSFolderViewCB@@AEAAXU_GUID@@@Z.c)
 *     ?GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x1800A6894 (-GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLay.c)
 *     ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x1800CC37C (-GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z.c)
 *     ?Release@CFolderTypeDescription@@W7EAAKXZ @ 0x1800EE2A0 (-Release@CFolderTypeDescription@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Reset@CFolderTypeDescription@@AEAAXXZ @ 0x1801A0F48 (-_Reset@CFolderTypeDescription@@AEAAXXZ.c)
 */

__int64 __fastcall CFolderTypeDescription::Release(CFolderTypeDescription *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFolderTypeDescription::`vftable'{for `IFolderTypeDescription'};
    *((_QWORD *)this + 1) = &CFolderTypeDescription::`vftable'{for `IObjectWithCachedState'};
    CFolderTypeDescription::_Reset(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
