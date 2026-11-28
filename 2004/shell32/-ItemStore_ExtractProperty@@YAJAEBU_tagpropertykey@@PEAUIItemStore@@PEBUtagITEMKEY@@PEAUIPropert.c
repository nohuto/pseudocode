/*
 * XREFs of ?ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x1803A06FC
 * Callers:
 *     ?ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1803A09D8 (-ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIV.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800671E0 (SHCreateItemWithParent.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?DisplayNameOfAsBSTR@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x18039F368 (-DisplayNameOfAsBSTR@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 */

__int64 __fastcall ItemStore_ExtractProperty(
        const struct _tagpropertykey *pid,
        struct IItemStore *a2,
        const struct tagITEMKEY *a3,
        struct IPropertyStore *a4,
        IShellFolder *psfParent,
        const ITEMIDLIST *a6,
        struct tagPROPVARIANT *a7)
{
  const struct tagITEMKEY *v8; // r13
  const struct _tagpropertykey *v10; // rdi
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rax
  VARTYPE v14; // ax
  __int64 v15; // rax
  struct IShellFolderVtbl *lpVtbl; // rax
  __int64 v18; // [rsp+40h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-30h] BYREF
  void *ppvItem[2]; // [rsp+50h] [rbp-28h] BYREF

  v8 = a3;
  v10 = pid;
  pidl = a6;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)pid,
      &Shell32_ItemStore_ExtractProperty_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppvItem);
  v11 = -2147467259;
  if ( !psfParent || !pidl )
    goto LABEL_22;
  pid = (const struct _tagpropertykey *)v10->pid;
  if ( (_DWORD)pid == 10 )
  {
    v12 = *(_QWORD *)&v10->fmtid.Data1 - *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1;
    if ( *(_QWORD *)&v10->fmtid.Data1 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 )
      v12 = *(_QWORD *)v10->fmtid.Data4 - *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4;
    if ( !v12 )
    {
LABEL_13:
      v11 = DisplayNameOfAsBSTR(psfParent, pidl, (__int64)a3, &a7->bstrVal);
      if ( v11 >= 0 )
      {
        v14 = 8;
LABEL_21:
        a7->vt = v14;
        goto LABEL_37;
      }
      goto LABEL_22;
    }
  }
  if ( !(_DWORD)pid )
  {
    v13 = *(_QWORD *)&v10->fmtid.Data1 - PKEY_Folder_ColumnID_0;
    if ( *(_QWORD *)&v10->fmtid.Data1 == PKEY_Folder_ColumnID_0 )
      v13 = *(_QWORD *)v10->fmtid.Data4 - 0x2319B0B80447F794LL;
    if ( v13 )
      goto LABEL_22;
    goto LABEL_13;
  }
  if ( (_DWORD)pid == 25 )
  {
    v15 = *(_QWORD *)&v10->fmtid.Data1 - *(_QWORD *)&PKEY_SFGAOFlags.fmtid.Data1;
    if ( *(_QWORD *)&v10->fmtid.Data1 == *(_QWORD *)&PKEY_SFGAOFlags.fmtid.Data1 )
      v15 = *(_QWORD *)v10->fmtid.Data4 - *(_QWORD *)PKEY_SFGAOFlags.fmtid.Data4;
    if ( !v15 )
    {
      lpVtbl = psfParent->lpVtbl;
      LODWORD(v18) = 2130427903;
      v11 = ((__int64 (__fastcall *)(IShellFolder *, __int64, LPCITEMIDLIST *, __int64 *))lpVtbl->GetAttributesOf)(
              psfParent,
              1LL,
              &pidl,
              &v18);
      if ( v11 >= 0 )
      {
        v11 = 0;
        a7->lVal = v18 & 0x7EFBBFFF;
        v14 = 19;
        goto LABEL_21;
      }
    }
  }
LABEL_22:
  if ( a4 )
    v11 = ((__int64 (__fastcall *)(struct IPropertyStore *, const struct _tagpropertykey *, struct tagPROPVARIANT *))a4->lpVtbl->GetValue)(
            a4,
            v10,
            a7);
  if ( v11 < 0 )
  {
    if ( a2
      && v8
      && psfParent
      && (*(int (__fastcall **)(struct IItemStore *, const struct tagITEMKEY *, IShellFolder *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 64LL))(
           a2,
           v8,
           psfParent,
           0LL,
           &GUID_2ad6c81c_42dc_46b8_931b_ee0db2a20d1b,
           &v18) >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, __int64, struct tagPROPVARIANT *))(*(_QWORD *)v18 + 24LL))(
              v18,
              v10,
              2LL,
              a7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    if ( v11 < 0 )
    {
      if ( psfParent )
      {
        a3 = (const struct tagITEMKEY *)pidl;
        if ( pidl )
        {
          v11 = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppvItem);
          if ( v11 >= 0 )
          {
            v11 = (*(__int64 (__fastcall **)(void *, const struct _tagpropertykey *, __int64))(*(_QWORD *)ppvItem[0]
                                                                                             + 80LL))(
                    ppvItem[0],
                    v10,
                    1LL);
            if ( v11 >= 0 )
            {
              v11 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_QWORD *)v18 + 40LL))(
                      v18,
                      v10,
                      a7);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem[0] + 16LL))(ppvItem[0]);
          }
        }
      }
    }
  }
LABEL_37:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)pid,
      &Shell32_ItemStore_ExtractProperty_Stop,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppvItem);
  return (unsigned int)v11;
}
