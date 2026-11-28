/*
 * XREFs of ?TryFileDataObject@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x18001B05C
 * Callers:
 *     SHCreateDataObject @ 0x18001A900 (SHCreateDataObject.c)
 * Callees:
 *     ?IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x18002330C (-IShellItem_ArePlaceholderFlagsClear@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     SHBindToObject @ 0x180039C10 (SHBindToObject.c)
 *     SHCreateItemWithParent @ 0x180039D10 (SHCreateItemWithParent.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHBindToFolderIDListParentEx @ 0x1800570C0 (SHBindToFolderIDListParentEx.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$TryFileDataObject@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z @ 0x1801C3244 (--$TryFileDataObject@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z.c)
 *     SHCreateFileDataObject @ 0x18021D2C0 (SHCreateFileDataObject.c)
 */

__int64 __fastcall TryFileDataObject(
        ITEMIDLIST *a1,
        unsigned int a2,
        struct _ITEMIDLIST_RELATIVE **a3,
        struct IDataObject *a4,
        const struct _GUID *a5,
        void **a6)
{
  unsigned int v7; // ebx
  HRESULT v10; // eax
  unsigned int v11; // edi
  unsigned int v12; // esi
  HRESULT v13; // eax
  HRESULT v14; // eax
  bool v15; // di
  __int64 v17; // rdx
  int v18; // eax
  int v19; // edi
  __int64 v20; // rdx
  int ppv; // [rsp+20h] [rbp-58h]
  int ppva; // [rsp+20h] [rbp-58h]
  int ppvb; // [rsp+20h] [rbp-58h]
  int ppvc; // [rsp+20h] [rbp-58h]
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-48h] BYREF
  struct IDataObject *v26; // [rsp+38h] [rbp-40h]
  const struct _GUID *v27; // [rsp+40h] [rbp-38h]
  IShellFolder *psfParent; // [rsp+48h] [rbp-30h] BYREF
  HRESULT v29; // [rsp+50h] [rbp-28h] BYREF
  void *ppvItem; // [rsp+58h] [rbp-20h] BYREF
  IShellFolder *psfRoot; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  v7 = 0;
  v26 = a4;
  v27 = a5;
  psfRoot = 0LL;
  *a6 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&psfRoot);
  v10 = SHBindToObject(0LL, a1, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&psfRoot);
  v29 = v10;
  v11 = v10;
  if ( v10 != -2147024809 )
  {
    if ( v10 >= 0 )
    {
      v12 = 0;
      while ( v12 < a2 )
      {
        psfParent = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&psfParent);
        v13 = SHBindToFolderIDListParentEx(
                psfRoot,
                (LPCITEMIDLIST)a3[v12],
                0LL,
                &GUID_000214e6_0000_0000_c000_000000000046,
                (void **)&psfParent,
                &pidl);
        v11 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2B0,
            (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\idldata.cpp",
            (const char *)(unsigned int)v13,
            ppva);
          goto LABEL_20;
        }
        ppvItem = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppvItem);
        v14 = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
        v11 = v14;
        if ( v14 < 0 )
        {
          v17 = 692LL;
LABEL_18:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v17,
            (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\idldata.cpp",
            (const char *)(unsigned int)v14,
            ppvb);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppvItem);
LABEL_20:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&psfParent);
          goto LABEL_12;
        }
        v14 = (*(__int64 (__fastcall **)(void *, __int64, HRESULT *))(*(_QWORD *)ppvItem + 48LL))(
                ppvItem,
                0x40000000LL,
                &v29);
        v11 = v14;
        if ( v14 < 0 )
        {
          v17 = 696LL;
          goto LABEL_18;
        }
        v15 = (v29 & 0x40000000) != 0
           || IShellItem_ArePlaceholderFlagsClear((struct IShellItem *)ppvItem, PS_FULL_PRIMARY_STREAM_AVAILABLE);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppvItem);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&psfParent);
        ++v12;
        if ( !v15 )
        {
          v11 = 0;
          goto LABEL_12;
        }
      }
      psfParent = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&psfParent);
      v18 = SHCreateFileDataObject((struct _ITEMIDLIST_ABSOLUTE *)a1, a2, a3, v26, (__int64)&psfParent);
      v19 = v18;
      if ( v18 >= 0 )
      {
        v18 = ((__int64 (__fastcall *)(IShellFolder *, const struct _GUID *, void **))psfParent->lpVtbl->QueryInterface)(
                psfParent,
                v27,
                a6);
        v19 = v18;
        if ( v18 >= 0 )
        {
LABEL_26:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&psfParent);
          goto LABEL_13;
        }
        v20 = 716LL;
      }
      else
      {
        v20 = 715LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\idldata.cpp",
        (const char *)(unsigned int)v18,
        ppvc);
      v7 = v19;
      goto LABEL_26;
    }
    Shell32LoggingTelemetry::TryFileDataObject<long &>(&v29);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A5,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\idldata.cpp",
      (const char *)v11,
      ppv);
LABEL_12:
    v7 = v11;
  }
LABEL_13:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&psfRoot);
  return v7;
}
