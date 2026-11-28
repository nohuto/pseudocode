/*
 * XREFs of ??$As@UIAssocHandlerMakeDefault@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssocHandlerMakeDefault@@@WRL@Microsoft@@@Details@12@@Z @ 0x18015CB98
 * Callers:
 *     _lambda_6634e47208a2e88365a4b983b18055a1_::operator() @ 0x1800E77F4 (_lambda_6634e47208a2e88365a4b983b18055a1_--operator().c)
 *     ?SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z @ 0x18023F1D4 (-SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IAssocHandler>::As<IAssocHandlerMakeDefault>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_ca635855_b44e_4541_9591_9faa53354a53,
           a2);
}
