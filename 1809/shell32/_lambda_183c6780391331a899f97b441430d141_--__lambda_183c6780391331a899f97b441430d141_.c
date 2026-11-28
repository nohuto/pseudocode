/*
 * XREFs of _lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_ @ 0x1803A89D4
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_183c6780391331a899f97b441430d141_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803A9380 (--_E-$CTaskWrapper@V_lambda_183c6780391331a899f97b441430d141_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1803B08EC (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = a1[5];
  if ( v2 )
  {
    a1[5] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(a1 + 4);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1 + 3);
  v3 = a1[2];
  if ( v3 )
  {
    a1[2] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1 + 1);
}
