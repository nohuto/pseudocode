/*
 * XREFs of ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x1800895B8
 * Callers:
 *     SHCreateDefaultContextMenu @ 0x1800894A0 (SHCreateDefaultContextMenu.c)
 *     ?Initialize@CDefFolderMenu@@UEAAJPEAUHWND__@@PEAUIContextMenuCB@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAUIUnknown@@IPEBQEAUHKEY__@@@Z @ 0x18020AD70 (-Initialize@CDefFolderMenu@@UEAAJPEAUHWND__@@PEAUIContextMenuCB@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUI.c)
 * Callees:
 *     SHCreateDataObject @ 0x1800065B0 (SHCreateDataObject.c)
 *     DSA_Create @ 0x180031520 (DSA_Create.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     CloneIDListArray @ 0x18006EC5C (CloneIDListArray.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18006ED14 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHGetUIObjectOfItem @ 0x18008D914 (SHGetUIObjectOfItem.c)
 *     SHGetIDListFromObject @ 0x1800A1290 (SHGetIDListFromObject.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefFolderMenu::Initialize(CDefFolderMenu *this, const struct DEFCONTEXTMENU *a2)
{
  IShellFolder *psf; // rcx
  IContextMenuCB *pcmcb; // rcx
  IUnknown *v6; // rax
  IUnknown *punkAssociationInfo; // rcx
  __int64 v8; // rcx
  LPCITEMIDLIST **v9; // r15
  UINT *v10; // r14
  int v11; // ebx
  const struct _ITEMIDLIST_RELATIVE *pidlFolder; // rcx
  IUnknown *v13; // rcx
  HRESULT v14; // eax
  __int64 v15; // r8
  __int64 v16; // rcx
  HDSA v17; // rax
  HDSA v18; // rax
  UINT cKeys; // eax
  __int64 v21; // r14
  __int64 v22; // rbp
  HKEY v23; // rcx
  LSTATUS v24; // eax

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
    v6 = (IUnknown *)DirectUI::HAllocAndZero((DirectUI *)0x10);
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
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD))(**((_QWORD **)this + 15) + 24LL))(
    *((_QWORD *)this + 15),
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
    v8 = *((_QWORD *)this + 19);
    if ( v8 )
    {
      if ( a2->cidl )
        SHGetUIObjectOfItem(
          v8,
          *a2->apidl,
          0,
          (unsigned int)&GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
          (__int64)this + 240);
    }
  }
  v9 = (LPCITEMIDLIST **)((char *)this + 224);
  v10 = (UINT *)((char *)this + 232);
  v11 = CloneIDListArray(
          (void *)a2->cidl,
          (const struct _ITEMIDLIST_RELATIVE **)a2->apidl,
          (unsigned int *)this + 58,
          (struct _ITEMIDLIST_RELATIVE ***)this + 28);
  if ( v11 >= 0 )
  {
    pidlFolder = (const struct _ITEMIDLIST_RELATIVE *)a2->pidlFolder;
    if ( pidlFolder )
    {
      v14 = SHILClone(pidlFolder, (struct _ITEMIDLIST_RELATIVE **)this + 27);
    }
    else
    {
      v13 = (IUnknown *)*((_QWORD *)this + 19);
      if ( !v13 )
        goto LABEL_17;
      v14 = SHGetIDListFromObject(v13, (LPITEMIDLIST *)this + 27);
    }
    v11 = v14;
LABEL_17:
    if ( v11 >= 0 )
    {
      v15 = *v10;
      if ( (_DWORD)v15 )
      {
        v16 = *((_QWORD *)this + 19);
        if ( v16 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, char *))(*(_QWORD *)v16 + 80LL))(
                  v16,
                  *((_QWORD *)this + 20),
                  v15,
                  *v9,
                  &GUID_0000010e_0000_0000_c000_000000000046,
                  0LL,
                  (char *)this + 128);
          if ( (unsigned int)(v11 + 2147467263) <= 1 )
            v11 = SHCreateDataObject(
                    *((LPCITEMIDLIST *)this + 27),
                    *v10,
                    *v9,
                    0LL,
                    &GUID_0000010e_0000_0000_c000_000000000046,
                    (void **)this + 16);
        }
      }
      if ( v11 >= 0 )
      {
        v17 = g_pfn_DSA_Create(40, 4);
        *((_QWORD *)this + 25) = v17;
        if ( !v17 )
          v11 = -2147024882;
        if ( v11 >= 0 )
        {
          v18 = g_pfn_DSA_Create(16, 4);
          *((_QWORD *)this + 26) = v18;
          if ( !v18 )
            v11 = -2147024882;
          if ( v11 >= 0 && a2->aKeys )
          {
            cKeys = 64;
            if ( a2->cKeys < 0x40 )
              cKeys = a2->cKeys;
            if ( cKeys )
            {
              v21 = 0LL;
              v22 = cKeys;
              do
              {
                v23 = a2->aKeys[v21];
                if ( v23 )
                {
                  v24 = RegOpenKeyExW(v23, 0LL, 0, 0x20019u, (PHKEY)this + *((unsigned int *)this + 64) + 33);
                  v11 = v24;
                  if ( v24 > 0 )
                    v11 = (unsigned __int16)v24 | 0x80070000;
                  if ( v11 >= 0 )
                    ++*((_DWORD *)this + 64);
                }
                ++v21;
                --v22;
              }
              while ( v22 );
            }
          }
        }
      }
    }
  }
  return (unsigned int)v11;
}
