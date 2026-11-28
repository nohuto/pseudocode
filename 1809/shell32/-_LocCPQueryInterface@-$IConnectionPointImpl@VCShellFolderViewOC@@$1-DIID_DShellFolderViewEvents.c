/*
 * XREFs of ?_LocCPQueryInterface@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804AA0A0
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180042450 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::_LocCPQueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  _QWORD *v4; // r8
  _DWORD *v5; // r9
  __int64 v6; // r10
  int v7; // r11d

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &IID_IConnectionPoint)
    && (*v5 != v7 || v5[1] != v7 || v5[2] != 192 || v5[3] != 1174405120) )
  {
    return 2147500034LL;
  }
  *v4 = v6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  return 0LL;
}
