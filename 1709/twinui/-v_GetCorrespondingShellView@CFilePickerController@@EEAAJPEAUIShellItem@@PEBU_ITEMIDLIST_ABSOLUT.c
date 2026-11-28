/*
 * XREFs of ?v_GetCorrespondingShellView@CFilePickerController@@EEAAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_NPEAPEAUIShellView@@@Z @ 0x180385EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePickerController::v_GetCorrespondingShellView(
        CFilePickerController *this,
        IShellItem *shellItemIndicated,
        const _ITEMIDLIST_ABSOLUTE *idlParent,
        bool *pfInCurrentLocation,
        IShellView **ppView)
{
  __int64 (__fastcall ***v6)(_QWORD, GUID *); // rcx

  *ppView = 0LL;
  if ( pfInCurrentLocation )
    *pfInCurrentLocation = 0;
  v6 = *(__int64 (__fastcall ****)(_QWORD, GUID *))&this->gap460;
  if ( v6 )
    return (**v6)(v6, &GUID_000214e3_0000_0000_c000_000000000046);
  else
    return CPickerController::v_GetCorrespondingShellView(
             (CPickerController *)this,
             shellItemIndicated,
             idlParent,
             pfInCurrentLocation,
             ppView);
}
