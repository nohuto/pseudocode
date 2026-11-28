/*
 * XREFs of ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x1800466F8
 * Callers:
 *     ?_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z @ 0x1800465E8 (-_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z.c)
 *     ?SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x18022F97C (-SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18028D370 (-CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocCreateElement @ 0x180074970 (AssocCreateElement.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AssocElemCreateForClass2(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  int v9; // eax
  int v10; // ebx
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a5 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  v9 = AssocCreateElement(a1, &GUID_1bee549b_0bf4_4c81_88b3_ad5bf3ab0ac4, &v13);
  v10 = v9;
  if ( v9 < 0 )
  {
    v12 = 112LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\AssociationHelpers.h",
      (const char *)(unsigned int)v9,
      v13);
    goto LABEL_5;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 24LL))(v13, a3);
  v10 = v9;
  if ( v9 < 0 )
  {
    v12 = 113LL;
    goto LABEL_9;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v13 + 40LL))(v13, a2);
  if ( v10 >= 0 )
  {
    v9 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v13)(v13, a4, a5);
    v10 = v9;
    if ( v9 < 0 )
    {
      v12 = 115LL;
      goto LABEL_9;
    }
  }
LABEL_5:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  return (unsigned int)v10;
}
