/*
 * XREFs of ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x180050640
 * Callers:
 *     SHCreateDefaultContextMenu @ 0x18009C4B0 (SHCreateDefaultContextMenu.c)
 *     ?Initialize@CDefFolderMenu@@UEAAJPEAUHWND__@@PEAUIContextMenuCB@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAUIUnknown@@IPEBQEAUHKEY__@@@Z @ 0x1801C0290 (-Initialize@CDefFolderMenu@@UEAAJPEAUHWND__@@PEAUIContextMenuCB@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUI.c)
 * Callees:
 *     SHCreateDataObject @ 0x18001A900 (SHCreateDataObject.c)
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     SHGetUIObjectOfItem @ 0x1800572FC (SHGetUIObjectOfItem.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     CloneIDListArray @ 0x18008CB84 (CloneIDListArray.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18008CC34 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DSA_Create @ 0x1800945D0 (DSA_Create.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefFolderMenu::Initialize(CDefFolderMenu *this, const struct DEFCONTEXTMENU *a2)
{
  IShellFolder *psf; // rcx
  IContextMenuCB *pcmcb; // rcx
  IUnknown *v6; // rax
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int); // rax
  IUnknown *punkAssociationInfo; // rcx
  __int64 v10; // rcx
  LPCITEMIDLIST **v11; // r15
  UINT *v12; // r14
  int v13; // ebx
  const struct _ITEMIDLIST_RELATIVE *pidlFolder; // rcx
  HRESULT v15; // eax
  __int64 v16; // r8
  __int64 v17; // rcx
  HDSA v18; // rax
  HDSA v19; // rax
  IUnknown *v21; // rcx
  UINT cKeys; // eax
  __int64 v23; // r14
  __int64 v24; // rbp
  HKEY v25; // rcx
  LSTATUS v26; // eax

  *((_QWORD *)this + 20) = a2->hwnd;
  psf = a2->psf;
  *((_QWORD *)this + 19) = psf;
  if ( psf )
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->AddRef)(psf);
  pcmcb = a2->pcmcb;
  *((_QWORD *)this + 15) = pcmcb;
  if ( a2->pcmcb )
  {
    ((void (__fastcall *)(IContextMenuCB *))pcmcb->lpVtbl->AddRef)(pcmcb);
    v6 = (IUnknown *)*((_QWORD *)this + 15);
  }
  else
  {
    v6 = (IUnknown *)DirectUI::HAllocAndZero((DirectUI *)0x10, (unsigned __int64)a2);
    if ( v6 )
    {
      LODWORD(v6[1].lpVtbl) = 1;
      v6->lpVtbl = (struct IUnknownVtbl *)&CDefFolderMenuCallback::`vftable';
    }
    *((_QWORD *)this + 15) = v6;
    if ( !v6 )
      return (unsigned int)-2147024882;
  }
  IUnknown_SetSite(v6, *((IUnknown **)this + 31));
  v7 = *((_QWORD *)this + 15);
  v8 = *(__int64 (__fastcall **)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int))(*(_QWORD *)v7 + 24LL);
  if ( v8 != CDefFolderMenuCallback::CallBack )
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD))v8)(
      v7,
      *((_QWORD *)this + 19),
      *((_QWORD *)this + 20),
      0LL,
      3,
      0LL,
      0LL);
  punkAssociationInfo = a2->punkAssociationInfo;
  if ( punkAssociationInfo )
  {
    ((void (__fastcall *)(IUnknown *, GUID *, char *))punkAssociationInfo->lpVtbl->QueryInterface)(
      punkAssociationInfo,
      &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
      (char *)this + 240);
  }
  else if ( !a2->cKeys )
  {
    v10 = *((_QWORD *)this + 19);
    if ( v10 )
    {
      if ( a2->cidl )
        SHGetUIObjectOfItem(
          v10,
          *a2->apidl,
          0,
          (unsigned int)&GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
          (__int64)this + 240);
    }
  }
  v11 = (LPCITEMIDLIST **)((char *)this + 224);
  v12 = (UINT *)((char *)this + 232);
  v13 = CloneIDListArray(a2->cidl, a2->apidl, (char *)this + 232, (char *)this + 224);
  if ( v13 >= 0 )
  {
    pidlFolder = (const struct _ITEMIDLIST_RELATIVE *)a2->pidlFolder;
    if ( pidlFolder )
    {
      v15 = SHILClone(pidlFolder, (struct _ITEMIDLIST_RELATIVE **)this + 27);
    }
    else
    {
      v21 = (IUnknown *)*((_QWORD *)this + 19);
      if ( !v21 )
      {
LABEL_18:
        if ( v13 >= 0 )
        {
          v16 = *v12;
          if ( (_DWORD)v16 )
          {
            v17 = *((_QWORD *)this + 19);
            if ( v17 )
            {
              v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, char *))(*(_QWORD *)v17 + 80LL))(
                      v17,
                      *((_QWORD *)this + 20),
                      v16,
                      *v11,
                      &GUID_0000010e_0000_0000_c000_000000000046,
                      0LL,
                      (char *)this + 128);
              if ( (unsigned int)(v13 + 2147467263) <= 1 )
                v13 = SHCreateDataObject(
                        *((LPCITEMIDLIST *)this + 27),
                        *v12,
                        *v11,
                        0LL,
                        &GUID_0000010e_0000_0000_c000_000000000046,
                        (void **)this + 16);
            }
          }
          if ( v13 >= 0 )
          {
            v18 = g_pfn_DSA_Create(40, 4);
            *((_QWORD *)this + 25) = v18;
            if ( !v18 )
              v13 = -2147024882;
            if ( v13 >= 0 )
            {
              v19 = g_pfn_DSA_Create(16, 4);
              *((_QWORD *)this + 26) = v19;
              if ( !v19 )
                v13 = -2147024882;
              if ( v13 >= 0 && a2->aKeys )
              {
                cKeys = 64;
                if ( a2->cKeys < 0x40 )
                  cKeys = a2->cKeys;
                if ( cKeys )
                {
                  v23 = 0LL;
                  v24 = cKeys;
                  do
                  {
                    v25 = a2->aKeys[v23];
                    if ( v25 )
                    {
                      v26 = RegOpenKeyExW(v25, 0LL, 0, 0x20019u, (PHKEY)this + *((unsigned int *)this + 64) + 33);
                      v13 = v26;
                      if ( v26 > 0 )
                        v13 = (unsigned __int16)v26 | 0x80070000;
                      if ( v13 >= 0 )
                        ++*((_DWORD *)this + 64);
                    }
                    ++v23;
                    --v24;
                  }
                  while ( v24 );
                }
              }
            }
          }
        }
        return (unsigned int)v13;
      }
      v15 = SHGetIDListFromObject(v21, (LPITEMIDLIST *)this + 27);
    }
    v13 = v15;
    goto LABEL_18;
  }
  return (unsigned int)v13;
}
