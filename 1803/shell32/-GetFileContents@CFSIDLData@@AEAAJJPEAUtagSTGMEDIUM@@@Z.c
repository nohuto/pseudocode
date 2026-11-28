/*
 * XREFs of ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x18021C378
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18021BDF0 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18001C994 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x18001C9E0 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     SHBindToObject @ 0x180039C10 (SHBindToObject.c)
 *     SHCreateItemWithParent @ 0x180039D10 (SHCreateItemWithParent.c)
 *     SHBindToFolderIDListParentEx @ 0x1800570C0 (SHBindToFolderIDListParentEx.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CanCallerAccessFileContents@EdpHelpers@@YAJPEAUIShellItem@@@Z @ 0x18021B4C0 (-CanCallerAccessFileContents@EdpHelpers@@YAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CFSIDLData::GetFileContents(struct IDataObject *this, unsigned int a2, struct tagSTGMEDIUM *a3)
{
  signed int CanCallerAccessFileContents; // ebx
  const void *v6; // rcx
  LPCITEMIDLIST v7; // rdi
  const ITEMIDLIST *v8; // rdx
  HRESULT v9; // eax
  struct IShellItem *v10; // rdx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-40h] BYREF
  IShellFolder *psfRoot; // [rsp+38h] [rbp-38h] BYREF
  void *ppvItem; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  struct tagSTGMEDIUM v16; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *(_QWORD *)&a3->tymed = 0LL;
  a3->hBitmap = 0LL;
  a3->pUnkForRelease = 0LL;
  CanCallerAccessFileContents = a3 == 0LL ? 0x80070057 : 0;
  if ( a3 )
  {
    CanCallerAccessFileContents = SHGetItemArrayFromDataObj(this, &v16, (struct _IDA **)&pidl);
    if ( CanCallerAccessFileContents >= 0 )
    {
      v7 = pidl;
      CanCallerAccessFileContents = a2 >= *(_DWORD *)&pidl->mkid.cb ? 0x80040068 : 0;
      if ( a2 < *(_DWORD *)&pidl->mkid.cb )
      {
        psfRoot = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psfRoot);
        CanCallerAccessFileContents = SHBindToObject(
                                        0LL,
                                        (LPCITEMIDLIST)((char *)v7 + *(unsigned int *)((char *)&v7[1].mkid.cb + 1)),
                                        0LL,
                                        &GUID_000214e6_0000_0000_c000_000000000046,
                                        (void **)&psfRoot);
        if ( CanCallerAccessFileContents >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
          v8 = 0LL;
          if ( a2 == -1 || a2 < *(_DWORD *)&v7->mkid.cb )
            v8 = (LPCITEMIDLIST)((char *)v7 + *(unsigned int *)&v7[2].mkid.abID[4 * a2]);
          CanCallerAccessFileContents = SHBindToFolderIDListParentEx(
                                          psfRoot,
                                          v8,
                                          0LL,
                                          &GUID_000214e6_0000_0000_c000_000000000046,
                                          &ppv,
                                          &pidl);
          if ( CanCallerAccessFileContents >= 0 )
          {
            ppvItem = 0LL;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvItem);
            v9 = SHCreateItemWithParent(0LL, psfRoot, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
            CanCallerAccessFileContents = v9;
            if ( v9 >= 0 )
            {
              CanCallerAccessFileContents = EdpHelpers::CanCallerAccessFileContents((struct IShellItem *)ppvItem, v10);
              if ( CanCallerAccessFileContents >= 0 )
              {
                CanCallerAccessFileContents = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, _QWORD, GUID *, HBITMAP *))(*(_QWORD *)ppv + 40LL))(
                                                ppv,
                                                pidl,
                                                0LL,
                                                &GUID_0000000c_0000_0000_c000_000000000046,
                                                &a3->hBitmap);
                if ( CanCallerAccessFileContents >= 0 )
                  a3->tymed = 4;
              }
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x27B,
                (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\fsdata.cpp",
                (const char *)(unsigned int)v9);
            }
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvItem);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&psfRoot);
      }
      ReleaseStgMediumHGLOBAL(v6, &v16);
    }
  }
  return (unsigned int)CanCallerAccessFileContents;
}
