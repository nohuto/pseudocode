/*
 * XREFs of ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x1803378DC
 * Callers:
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18033B268 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsLibrary(IShellItem *psi)
{
  unsigned int v1; // ebx
  IAssociationArray *paa; // [rsp+30h] [rbp-28h] BYREF
  _GUID clsid; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( psi->BindToHandler(psi, 0LL, &BHID_AssociationArray, &GUID_61caee39_2e2f_4f70_886d_01b8935d3894, (void **)&paa) >= 0 )
  {
    LOBYTE(v1) = paa->QueryGuid(paa, AQNS_SHELLEX_HANDLER, L"LibraryDescriptionHandler", &clsid) >= 0;
    paa->Release(paa);
  }
  return v1;
}
