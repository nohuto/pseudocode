/*
 * XREFs of ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802F7E68
 * Callers:
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x1802F65B0 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18006ED14 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180096BA8 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHBindToFolderIDListParentEx @ 0x1800A1D70 (SHBindToFolderIDListParentEx.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BAB48 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x1800E2BB0 (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800E3594 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800E4E40 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1800E636C (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelNavModuleInner::_UpdateCategoryList(
        CControlPanelNavModuleInner *this,
        const ITEMIDLIST *a2)
{
  DirectUI::Element *v4; // rcx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v7; // rcx
  int v8; // ebx
  _DWORD *Children; // rax
  _DWORD *v10; // rsi
  int v11; // ecx
  __int64 v12; // r15
  _DWORD *v13; // r14
  DirectUI::Element *v14; // r14
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  struct DirectUI::Element *v17; // r9
  DirectUI::DUIXmlParser *v18; // rcx
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  LPCITEMIDLIST *v21; // rsi
  struct _ITEMIDLIST_RELATIVE *v22; // rcx
  int v23; // ebx
  DirectUI::Element *v24; // rcx
  int v26; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  struct DirectUI::Element *v28; // [rsp+40h] [rbp-C0h] BYREF
  struct _ITEMIDLIST_RELATIVE *Src; // [rsp+48h] [rbp-B8h] BYREF
  struct _ITEMIDLIST_RELATIVE *v30; // [rsp+50h] [rbp-B0h] BYREF
  IShellFolder *psf; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v32; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+68h] [rbp-98h] BYREF
  char v34[8]; // [rsp+70h] [rbp-90h] BYREF
  DirectUI::Element *v35; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v36[4]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v37[264]; // [rsp+90h] [rbp-70h] BYREF

  v4 = (DirectUI::Element *)*((_QWORD *)this + 38);
  if ( !v4 )
  {
    v5 = StrToID(L"CategoryList");
    Descendent = DirectUI::Element::FindDescendent(this, v5);
    *((_QWORD *)this + 38) = Descendent;
    v4 = Descendent;
  }
  v36[0] = 0;
  v35 = v4;
  DirectUI::Element::StartDefer(v4, v36);
  if ( DirectUI::Element::HasChildren(*((DirectUI::Element **)this + 38)) )
  {
    v7 = *((_QWORD *)this + 38);
    v8 = 0;
    Src = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(v7, &Src);
    v10 = Children;
    if ( Children )
    {
      v11 = *Children;
      v12 = 0LL;
      if ( (*Children & 0xFFFFFFF) != 0 )
      {
        while ( 1 )
        {
          v13 = (v11 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v10 + 1) : v10 + 2;
          v14 = *(DirectUI::Element **)&v13[2 * v12];
          if ( v14 )
          {
            v15 = StrToID(L"CPLink");
            v16 = DirectUI::Element::FindDescendent(v14, v15);
            if ( v16 )
            {
              if ( (int)CPL_GetCategoryOfPage(*((LPCITEMIDLIST *)v16 + 28), (enum tagCPCAT *)&v26) >= 0
                && v26 == *((_DWORD *)this + 70) )
              {
                break;
              }
            }
          }
          v11 = *v10;
          v12 = (unsigned int)(v12 + 1);
          if ( (unsigned int)v12 >= (*v10 & 0xFFFFFFFu) )
            goto LABEL_16;
        }
        *((_QWORD *)this + 39) = v14;
      }
    }
LABEL_16:
    if ( Src )
      DirectUI::Value::Release(Src);
  }
  else
  {
    Src = 0LL;
    v8 = SHBindToFolderIDListParentEx(0LL, a2, 0LL, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, (void **)&psf, 0LL);
    if ( v8 >= 0 )
    {
      v8 = SHILCloneParent(a2, &Src);
      if ( v8 >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))psf->lpVtbl->EnumObjects)(
               psf,
               0LL,
               32LL,
               &v33);
        if ( !v8 )
        {
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, struct _ITEMIDLIST_RELATIVE **, char *))(*(_QWORD *)v33 + 24LL))(
                     v33,
                     1LL,
                     &v30,
                     v34) )
          {
            if ( (int)DisplayNameOfAsString(psf, (const ITEMIDLIST *)v30, 0, &v32) >= 0 )
            {
              v17 = (struct DirectUI::Element *)*((_QWORD *)this + 38);
              v18 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 44);
              v28 = 0LL;
              if ( (int)DirectUI::DUIXmlParser::CreateElement(v18, L"NavPanelCategoryLink", 0LL, v17, 0LL, &v28) >= 0 )
              {
                v19 = StrToID(L"CPLink");
                v20 = DirectUI::Element::FindDescendent(v28, v19);
                v21 = (LPCITEMIDLIST *)v20;
                if ( v20
                  && (v22 = Src, *((_DWORD *)v20 + 54) = 1,
                                 (int)SHILClone(v22, (struct _ITEMIDLIST_RELATIVE **)&pv) >= 0)
                  && (v23 = SHILCombine(
                              (const ITEMIDLIST *)pv,
                              (const ITEMIDLIST *)v30,
                              (struct _ITEMIDLIST_ABSOLUTE **)v21 + 28),
                      CoTaskMemFree(pv),
                      v23 >= 0)
                  && (int)DirectUI::Element::SetContentString((DirectUI::Element *)v21, v32) >= 0
                  && (int)GetStringProperty((struct IShellFolder2 *)psf, v30, &PKEY_Comment, v37, 0x104u) >= 0
                  && (int)DirectUI::Element::SetAccDesc((DirectUI::Element *)v21, v37) >= 0
                  && (int)DirectUI::Element::Add(*((DirectUI::Element **)this + 38), v28) >= 0 )
                {
                  if ( (int)CPL_GetCategoryOfPage(v21[28], (enum tagCPCAT *)&v26) >= 0 && v26 == *((_DWORD *)this + 70) )
                    *((_QWORD *)this + 39) = v28;
                  v24 = 0LL;
                  v28 = 0LL;
                }
                else
                {
                  v24 = v28;
                }
                if ( v24 )
                  DirectUI::Element::Destroy(v24, 1);
              }
              CoTaskMemFree(v32);
            }
            CoTaskMemFree(v30);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
          v8 = 0;
        }
        CoTaskMemFree(Src);
      }
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v35);
  return (unsigned int)v8;
}
