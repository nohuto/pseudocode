/*
 * XREFs of ??$As@UIShellFolder@@@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellFolder@@@WRL@Microsoft@@@Details@12@@Z @ 0x180434368
 * Callers:
 *     ?GetAttributesOf@CNetFolderUI@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180434D60 (-GetAttributesOf@CNetFolderUI@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetDisplayNameOf@CNetFolderUI@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180435230 (-GetDisplayNameOf@CNetFolderUI@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IShellFolder>::As<IShellFolder>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_000214e6_0000_0000_c000_000000000046,
           a2);
}
