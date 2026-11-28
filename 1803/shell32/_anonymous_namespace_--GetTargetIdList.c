/*
 * XREFs of _anonymous_namespace_::GetTargetIdList @ 0x180471874
 * Callers:
 *     SHGetTargetFolderIDList @ 0x180471D58 (SHGetTargetFolderIDList.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$As@UILinkTarget@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILinkTarget@@@WRL@Microsoft@@@Details@12@@Z @ 0x18041EB84 (--$As@UILinkTarget@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UILinkTa.c)
 */

__int64 __fastcall anonymous_namespace_::GetTargetIdList(__int64 a1, LPITEMIDLIST *a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  HRESULT v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // eax
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  int v13[2]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  *a2 = 0LL;
  *(_QWORD *)v13 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v13);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, int *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214f9_0000_0000_c000_000000000046,
         v13);
  if ( v4 >= 0 )
  {
    v14[0] = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IShellLinkW>::As<ILinkTarget>(v13, v14) < 0 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, LPITEMIDLIST *))(**(_QWORD **)v13 + 32LL))(*(_QWORD *)v13, a2);
      v4 = v10;
      if ( v10 < 0 )
      {
        v9 = (unsigned int)v10;
        v8 = 173LL;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v8,
          (__int64)"onecoreuap\\shell\\lib\\idllib.cpp",
          (const char *)v9);
        goto LABEL_15;
      }
    }
    else
    {
      punk = 0LL;
      v5 = v14[0];
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punk);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v5 + 32LL))(
             v5,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &punk);
      v4 = v6;
      if ( v6 < 0 )
      {
        v7 = 168LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v7,
          (__int64)"onecoreuap\\shell\\lib\\idllib.cpp",
          (const char *)(unsigned int)v6);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punk);
LABEL_15:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v14);
        goto LABEL_16;
      }
      v6 = SHGetIDListFromObject(punk, a2);
      v4 = v6;
      if ( v6 < 0 )
      {
        v7 = 169LL;
        goto LABEL_7;
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punk);
    }
    if ( *a2 )
    {
      v4 = 0;
      goto LABEL_15;
    }
    v4 = -2147023728;
    v8 = 176LL;
    v9 = 2147943568LL;
    goto LABEL_11;
  }
LABEL_16:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v13);
  return (unsigned int)v4;
}
