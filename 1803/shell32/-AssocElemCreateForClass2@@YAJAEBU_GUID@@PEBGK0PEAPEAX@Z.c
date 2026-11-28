/*
 * XREFs of ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x180086494
 * Callers:
 *     ?_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z @ 0x1800861F8 (-_CreateElement@CAssocList@@AEAAJAEBUASSOCIATIONELEMENT@@KPEAPEAUIAssociationElement@@@Z.c)
 *     ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18015D6E0 (-CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C0BDC (-SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     AssocCreateElement @ 0x18003AF80 (AssocCreateElement.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetKey@CAssocShellElement@@UEAAJPEBG@Z @ 0x18005C6B0 (-SetKey@CAssocShellElement@@UEAAJPEBG@Z.c)
 *     ?SetFlags@CAssocShellElement@@UEAAJK@Z @ 0x18005C6C0 (-SetFlags@CAssocShellElement@@UEAAJK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AssocElemCreateForClass2(
        struct _GUID *a1,
        char *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  __int64 (__fastcall *v11)(CAssocShellElement *, int); // rax
  int v12; // eax
  signed int (__fastcall *v13)(CAssocShellElement *, char *); // rax
  signed int v14; // eax
  __int64 v16; // rdx
  unsigned __int64 v17; // r9
  CAssocShellElement *v18; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v18 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  v9 = AssocCreateElement(a1, (__int64)&GUID_1bee549b_0bf4_4c81_88b3_ad5bf3ab0ac4, &v18);
  v10 = v9;
  if ( v9 < 0 )
  {
    v16 = 112LL;
LABEL_15:
    v17 = (unsigned int)v9;
    goto LABEL_16;
  }
  v11 = *(__int64 (__fastcall **)(CAssocShellElement *, int))(*(_QWORD *)v18 + 24LL);
  if ( v11 == CAssocShellElement::SetFlags )
    v12 = CAssocShellElement::SetFlags(v18, a3);
  else
    v12 = v11(v18, a3);
  v10 = v12;
  if ( v12 < 0 )
  {
    v17 = (unsigned int)v12;
    v16 = 113LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\associationhelpers.h",
      (const char *)v17);
    goto LABEL_9;
  }
  v13 = *(signed int (__fastcall **)(CAssocShellElement *, char *))(*(_QWORD *)v18 + 40LL);
  if ( v13 == CAssocShellElement::SetKey )
    v14 = CAssocShellElement::SetKey(v18, a2);
  else
    v14 = v13(v18, a2);
  v10 = v14;
  if ( v14 >= 0 )
  {
    v9 = (**(__int64 (__fastcall ***)(CAssocShellElement *, const struct _GUID *, void **))v18)(v18, a4, a5);
    v10 = v9;
    if ( v9 < 0 )
    {
      v16 = 115LL;
      goto LABEL_15;
    }
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  return v10;
}
