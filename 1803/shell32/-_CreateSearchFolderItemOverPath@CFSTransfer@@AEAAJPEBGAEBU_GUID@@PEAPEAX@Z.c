/*
 * XREFs of ?_CreateSearchFolderItemOverPath@CFSTransfer@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803BA484
 * Callers:
 *     ?_CreatePlaceholderStatusNotCondition@CFSTransfer@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803BA284 (-_CreatePlaceholderStatusNotCondition@CFSTransfer@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x18003A4C0 (SHParseDisplayName.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSTransfer::_CreateSearchFolderItemOverPath(
        CFSTransfer *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT Instance; // ebx
  LPITEMIDLIST v7; // rcx
  SFGAOF psfgaoOut[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  *(_QWORD *)psfgaoOut = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)psfgaoOut);
  Instance = CoCreateInstance(
               &CLSID_SearchFolderItemFactory,
               0LL,
               0x15u,
               &GUID_a0ffbc28_5482_4366_be27_3e81e78e06c2,
               (LPVOID *)psfgaoOut);
  if ( Instance >= 0 )
  {
    ppidl = 0LL;
    Instance = SHParseDisplayName(a2, 0LL, &ppidl, 0, 0LL);
    if ( Instance >= 0 )
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v10);
      Instance = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &ppidl, &v10);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)psfgaoOut + 88LL))(
                     *(_QWORD *)psfgaoOut,
                     v10);
        if ( Instance >= 0 )
          Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, void **))psfgaoOut)(
                       *(_QWORD *)psfgaoOut,
                       &GUID_a0ffbc28_5482_4366_be27_3e81e78e06c2,
                       a4);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v10);
    }
    v7 = ppidl;
    ppidl = 0LL;
    CoTaskMemFree(v7);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)psfgaoOut);
  return (unsigned int)Instance;
}
