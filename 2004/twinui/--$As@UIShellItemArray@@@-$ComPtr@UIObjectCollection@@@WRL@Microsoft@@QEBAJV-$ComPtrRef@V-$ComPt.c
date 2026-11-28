/*
 * XREFs of ??$As@UIShellItemArray@@@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802DEE34
 * Callers:
 *     ?GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802E5250 (-GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Items@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802E7930 (-Items@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_ProtectFileToIdentity@CFilePickerController@@MEAAJPEAUIShellItem@@PEBG@Z @ 0x180324D00 (-v_ProtectFileToIdentity@CFilePickerController@@MEAAJPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IObjectCollection>::As<IShellItemArray>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           a2);
}
