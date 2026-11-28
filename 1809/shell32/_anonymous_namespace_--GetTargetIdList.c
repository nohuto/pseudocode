/*
 * XREFs of _anonymous_namespace_::GetTargetIdList @ 0x180017BA8
 * Callers:
 *     SHGetTargetFolderIDList @ 0x180017AA8 (SHGetTargetFolderIDList.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetIDListFromObject @ 0x18003FE60 (SHGetIDListFromObject.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$As@UILinkTarget@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILinkTarget@@@WRL@Microsoft@@@Details@12@@Z @ 0x18048EDE4 (--$As@UILinkTarget@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UILinkTa.c)
 */

__int64 __fastcall anonymous_namespace_::GetTargetIdList(__int64 a1, LPITEMIDLIST *a2)
{
  int v4; // ebx
  __int64 v6; // rbx
  HRESULT v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // r9
  int v11; // eax
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  int v13[2]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  *a2 = 0LL;
  *(_QWORD *)v13 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v13);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214f9_0000_0000_c000_000000000046);
  if ( v4 >= 0 )
  {
    v14[0] = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IShellLinkW>::As<ILinkTarget>(v13, v14) < 0 )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, LPITEMIDLIST *))(**(_QWORD **)v13 + 32LL))(*(_QWORD *)v13, a2);
      v4 = v11;
      if ( v11 < 0 )
      {
        v10 = (unsigned int)v11;
        v9 = 173LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (unsigned int)"onecoreuap\\shell\\lib\\idllib.cpp",
          (const char *)v10,
          (int)v13);
        goto LABEL_16;
      }
    }
    else
    {
      punk = 0LL;
      v6 = v14[0];
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v6 + 32LL))(
             v6,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &punk);
      v4 = v7;
      if ( v7 < 0 )
      {
        v8 = 168LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v8,
          (unsigned int)"onecoreuap\\shell\\lib\\idllib.cpp",
          (const char *)(unsigned int)v7,
          (int)v13);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
LABEL_16:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v14);
        goto LABEL_2;
      }
      v7 = SHGetIDListFromObject(punk, a2);
      v4 = v7;
      if ( v7 < 0 )
      {
        v8 = 169LL;
        goto LABEL_8;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
    }
    if ( *a2 )
    {
      v4 = 0;
      goto LABEL_16;
    }
    v4 = -2147023728;
    v9 = 176LL;
    v10 = 2147943568LL;
    goto LABEL_12;
  }
LABEL_2:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v13);
  return (unsigned int)v4;
}
