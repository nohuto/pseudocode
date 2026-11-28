/*
 * XREFs of ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x18029DB10
 * Callers:
 *     ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z @ 0x1800E2A10 (-_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x18029DB10 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800E4E40 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1800E636C (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800F5DB8 (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x18029BEF0 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 *     ?GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@Z @ 0x18029CCD8 (-GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@.c)
 *     ?_FindAppletMatchingId@COpenControlPanel@@AEAA_NPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18029D978 (-_FindAppletMatchingId@COpenControlPanel@@AEAA_NPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAPEA.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x18029DB10 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 *     ?_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z @ 0x18029DEA8 (-_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z.c)
 */

__int64 __fastcall COpenControlPanel::_GetAppletPathAndPrimaryCategory(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        bool a3,
        IShellFolder *a4,
        struct IEnumIDList *a5,
        unsigned __int16 *a6,
        unsigned int a7,
        unsigned __int16 *a8,
        unsigned int a9,
        enum tagCPCAT *a10,
        bool *a11)
{
  int StringProperty; // ebx
  COpenControlPanel *v14; // rcx
  COpenControlPanel *v15; // rcx
  unsigned int v16; // r9d
  struct _ITEMID_CHILD *v17; // rsi
  void *v18; // rcx
  char *v19; // r8
  int v20; // eax
  const struct _tagpropertykey *v21; // r8
  unsigned int v23; // [rsp+20h] [rbp-E0h]
  bool v24; // [rsp+60h] [rbp-A0h] BYREF
  IShellFolder *psf; // [rsp+68h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  struct IEnumIDList *v27; // [rsp+78h] [rbp-88h] BYREF
  struct _ITEMID_CHILD *v28; // [rsp+80h] [rbp-80h] BYREF
  int v29[14]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v30[264]; // [rsp+C0h] [rbp-40h] BYREF

  v24 = a3;
  if ( a8 )
    *a8 = 0;
  *a6 = 0;
  if ( a10 )
    *(_DWORD *)a10 = 0;
  *a11 = 0;
  if ( a4 && a5 )
  {
    psf = a4;
    v27 = a5;
    StringProperty = ((__int64 (__fastcall *)(struct IEnumIDList *))a5->lpVtbl->Reset)(a5);
    if ( StringProperty )
      return (unsigned int)StringProperty;
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->AddRef)(psf);
    ((void (__fastcall *)(struct IEnumIDList *))v27->lpVtbl->AddRef)(v27);
  }
  else
  {
    StringProperty = CPL_EnumObjects(*((_DWORD *)this + 40) | 0x60u, (LPVOID *)&psf, &v27);
    if ( StringProperty )
      return (unsigned int)StringProperty;
  }
  if ( COpenControlPanel::_FindAppletMatchingId(v14, a2, v24, (struct IShellFolder2 *)psf, v27, &v28) )
  {
    v17 = v28;
    StringProperty = DisplayNameOfAsString(psf, (const ITEMIDLIST *)v28, 0x8001u, (unsigned __int16 **)&pv);
    if ( StringProperty >= 0 )
    {
      v18 = pv;
      if ( *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
      {
        v19 = (char *)pv + 4;
        *a11 = 1;
        v20 = StringCchCopyW((char *)a6, 260LL, v19);
        v18 = pv;
        StringProperty = v20;
      }
      if ( !*a11 )
      {
        StringProperty = GetStringProperty((struct IShellFolder2 *)psf, v17, &PKEY_ControlPanel_Module, a6, 0x104u);
        if ( StringProperty >= 0 )
          StringProperty = StringCchCopyW((char *)a8, 260LL, (char *)pv);
        v18 = pv;
      }
      CoTaskMemFree(v18);
      if ( StringProperty >= 0 )
      {
        if ( a10 )
        {
          StringProperty = GetInt32ArrayProperty((struct IShellFolder2 *)psf, v17, v21, v29, v23, (unsigned int *)&v28);
          if ( StringProperty >= 0 )
            *(_DWORD *)a10 = v29[0];
        }
      }
    }
    CoTaskMemFree(v17);
  }
  else if ( COpenControlPanel::_MapLegacyName(v15, a2, v30, v16, &v24) )
  {
    if ( v24 )
      StringProperty = -2147467259;
    else
      StringProperty = COpenControlPanel::_GetAppletPathAndPrimaryCategory(
                         this,
                         v30,
                         1,
                         (struct IShellFolder2 *)psf,
                         v27,
                         a6,
                         0x104u,
                         a8,
                         0x104u,
                         a10,
                         a11);
  }
  else
  {
    StringProperty = CPL_DoesPolicyAllow(0LL, 0LL, a2) != 0 ? -2147467259 : -2147023636;
  }
  ((void (__fastcall *)(struct IEnumIDList *))v27->lpVtbl->Release)(v27);
  ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  return (unsigned int)StringProperty;
}
