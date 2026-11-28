/*
 * XREFs of ?GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18032DD20
 * Callers:
 *     ?GetUIObjectOf@CMergedFolder@@WBA@EAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18011EC10 (-GetUIObjectOf@CMergedFolder@@WBA@EAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     SHCreateFileDataObject @ 0x18026A650 (SHCreateFileDataObject.c)
 *     ?_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803312A0 (-_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x18033213C (-_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x180332354 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     CFolderExtractImage_Create @ 0x1804603A4 (CFolderExtractImage_Create.c)
 */

__int64 __fastcall CMergedFolder::GetUIObjectOf(
        struct _ITEMIDLIST_ABSOLUTE **this,
        HWND a2,
        unsigned int a3,
        struct _ITEMIDLIST_RELATIVE **a4,
        struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  struct _ITEMIDLIST_RELATIVE **v7; // r14
  unsigned __int64 v9; // rbp
  bool v11; // zf
  __int64 v12; // rax
  __int64 v14; // rax
  int v15; // edi
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned __int64 v21; // r13
  LPVOID *v22; // r12
  __int64 v23; // rsi
  IShellFolder *v24; // rcx
  LPVOID *v25; // rbx
  struct _ITEMID_CHILD *v27; // [rsp+40h] [rbp-78h] BYREF
  struct IShellFolder *v28; // [rsp+48h] [rbp-70h] BYREF
  void **v29; // [rsp+50h] [rbp-68h]
  HWND v30; // [rsp+58h] [rbp-60h]
  IShellFolder *psfParent; // [rsp+60h] [rbp-58h] BYREF

  v7 = a4;
  v9 = a3;
  v30 = a2;
  *ppv = 0LL;
  v12 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  v11 = *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1;
  v29 = ppv;
  if ( v11 )
    v12 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( !v12 )
    return (unsigned int)CMergedFolder::_GetContextMenu((CMergedFolder *)this, a2, a3, a4, riid, ppv);
  v14 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
    v14 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
  if ( v14 || !(unsigned int)CMergedFolder::_IsFolder((CMergedFolder *)this, *a4) )
  {
    v17 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractImage.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractImage.Data1 )
      v17 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractImage.Data4;
    if ( v17 )
    {
      v18 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&GUID_d4029ec0_0920_11d1_9a0b_00c04fc2d6c1.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_d4029ec0_0920_11d1_9a0b_00c04fc2d6c1.Data1 )
        v18 = *(_QWORD *)riid->Data4 - *(_QWORD *)GUID_d4029ec0_0920_11d1_9a0b_00c04fc2d6c1.Data4;
      if ( v18 )
      {
        v19 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IThumbnailProvider.Data1;
        if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IThumbnailProvider.Data1 )
          v19 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IThumbnailProvider.Data4;
        if ( v19 )
          goto LABEL_24;
      }
    }
    if ( !(unsigned int)CMergedFolder::_IsFolder((CMergedFolder *)this, *v7) )
    {
LABEL_24:
      v20 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
        v20 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDataObject.Data4;
      if ( !v20 )
        return (unsigned int)SHCreateFileDataObject(this[11], v9, v7, 0LL, (CFSIDLData **)ppv);
      v15 = -2147024882;
      v21 = v9;
      v22 = (LPVOID *)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(v9, 8uLL));
      if ( v22 )
      {
        v23 = 0LL;
        v15 = -2147467259;
        psfParent = 0LL;
        if ( (_DWORD)v9 )
        {
          do
          {
            if ( (int)CMergedFolder::_NamespaceForItem((CMergedFolder *)this, *v7, 0x2000u, 0x2000u, &v28, &v27, 0LL, 0) < 0 )
            {
              v24 = psfParent;
            }
            else
            {
              v24 = v28;
              v22[v23] = v27;
              v23 = (unsigned int)(v23 + 1);
              psfParent = v24;
            }
            ++v7;
            --v21;
          }
          while ( v21 );
          if ( (_DWORD)v23 )
          {
            v15 = ((__int64 (__fastcall *)(IShellFolder *, HWND, _QWORD, LPVOID *, struct _GUID *, _QWORD, void **))v24->lpVtbl->GetUIObjectOf)(
                    v24,
                    v30,
                    (unsigned int)v23,
                    v22,
                    riid,
                    0LL,
                    v29);
            v25 = v22;
            do
            {
              CoTaskMemFree(*v25++);
              --v23;
            }
            while ( v23 );
          }
        }
        CZeroInitNew::operator delete(v22);
      }
    }
    else
    {
      v15 = (*(__int64 (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE **, GUID *, IShellFolder **))*this)(
              this,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &psfParent);
      if ( v15 >= 0 )
      {
        v16 = CFolderExtractImage_Create(psfParent, (LPCITEMIDLIST)*v7, riid, ppv);
        goto LABEL_23;
      }
    }
  }
  else
  {
    v15 = (*((__int64 (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE **, struct _ITEMIDLIST_RELATIVE *, _QWORD, GUID *, IShellFolder **))*this
           + 5))(
            this,
            *v7,
            0LL,
            &GUID_000214e6_0000_0000_c000_000000000046,
            &psfParent);
    if ( v15 >= 0 )
    {
      v16 = ((__int64 (__fastcall *)(IShellFolder *, HWND, struct _GUID *, void **))psfParent->lpVtbl->CreateViewObject)(
              psfParent,
              a2,
              riid,
              ppv);
LABEL_23:
      v15 = v16;
      ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
    }
  }
  return (unsigned int)v15;
}
