/*
 * XREFs of ??B?$ComPtrRef@V?$ComPtr@UIAssociationList@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIAssociationList@@XZ @ 0x180176078
 * Callers:
 *     ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x180058DDC (-_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAssociationList>>::operator IAssociationList * *(
        __int64 **a1)
{
  __int64 *v1; // rbx

  v1 = *a1;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(*a1);
  return v1;
}
