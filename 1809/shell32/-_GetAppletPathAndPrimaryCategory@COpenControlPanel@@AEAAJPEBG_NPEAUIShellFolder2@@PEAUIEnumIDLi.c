/*
 * XREFs of ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x180297790
 * Callers:
 *     ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z @ 0x1800E09DC (-_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x180297790 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800E75B4 (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800E94B8 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1800EA784 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z @ 0x180295B40 (-CPL_DoesPolicyAllow@@YA_NPEBG00@Z.c)
 *     ?GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@Z @ 0x180296928 (-GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@.c)
 *     ?_FindAppletMatchingId@COpenControlPanel@@AEAA_NPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802975F8 (-_FindAppletMatchingId@COpenControlPanel@@AEAA_NPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAPEA.c)
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x180297790 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 *     ?_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z @ 0x180297B40 (-_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z.c)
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
  COpenControlPanel *v13; // rcx
  COpenControlPanel *v14; // rcx
  unsigned int v15; // r9d
  struct _ITEMID_CHILD *v16; // rdi
  void *v17; // rcx
  char *v18; // r8
  int v19; // eax
  const struct _tagpropertykey *v20; // r8
  unsigned int v22; // [rsp+20h] [rbp-E0h]
  bool v23; // [rsp+60h] [rbp-A0h] BYREF
  IShellFolder *psf; // [rsp+68h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  struct IEnumIDList *v26; // [rsp+78h] [rbp-88h] BYREF
  struct _ITEMID_CHILD *v27; // [rsp+80h] [rbp-80h] BYREF
  int v28[14]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v29[264]; // [rsp+C0h] [rbp-40h] BYREF

  pv = this;
  v23 = a3;
  if ( a8 )
    *a8 = 0;
  if ( a7 )
    *a6 = 0;
  if ( a10 )
    *(_DWORD *)a10 = 0;
  *a11 = 0;
  if ( a4 && a5 )
  {
    psf = a4;
    v26 = a5;
    StringProperty = ((__int64 (__fastcall *)(struct IEnumIDList *, _QWORD))a5->lpVtbl->Reset)(a5, 0LL);
    if ( StringProperty )
      return (unsigned int)StringProperty;
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->AddRef)(psf);
    ((void (__fastcall *)(struct IEnumIDList *))v26->lpVtbl->AddRef)(v26);
  }
  else
  {
    StringProperty = CPL_EnumObjects(*((_DWORD *)this + 40) | 0x60u, (LPVOID *)&psf, &v26);
    if ( StringProperty )
      return (unsigned int)StringProperty;
  }
  if ( COpenControlPanel::_FindAppletMatchingId(v13, a2, v23, (struct IShellFolder2 *)psf, v26, &v27) )
  {
    v16 = v27;
    StringProperty = DisplayNameOfAsString(psf, v27, 0x8001u, (unsigned __int16 **)&pv);
    if ( StringProperty >= 0 )
    {
      v17 = pv;
      if ( *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
      {
        v18 = (char *)pv + 4;
        *a11 = 1;
        v19 = StringCchCopyW((char *)a6, a7, v18);
        v17 = pv;
        StringProperty = v19;
      }
      if ( !*a11 )
      {
        StringProperty = GetStringProperty((struct IShellFolder2 *)psf, v16, &PKEY_ControlPanel_Module, a6, a7);
        if ( StringProperty >= 0 && a9 )
          StringProperty = StringCchCopyW((char *)a8, a9, (char *)pv);
        v17 = pv;
      }
      CoTaskMemFree(v17);
      if ( StringProperty >= 0 )
      {
        if ( a10 )
        {
          StringProperty = GetInt32ArrayProperty((struct IShellFolder2 *)psf, v16, v20, v28, v22, (unsigned int *)&v27);
          if ( StringProperty >= 0 )
            *(_DWORD *)a10 = v28[0];
        }
      }
    }
    CoTaskMemFree(v16);
  }
  else if ( COpenControlPanel::_MapLegacyName(v14, a2, v29, v15, &v23) )
  {
    if ( v23 )
      StringProperty = -2147467259;
    else
      StringProperty = COpenControlPanel::_GetAppletPathAndPrimaryCategory(
                         (COpenControlPanel *)pv,
                         v29,
                         1,
                         (struct IShellFolder2 *)psf,
                         v26,
                         a6,
                         a7,
                         a8,
                         a9,
                         a10,
                         a11);
  }
  else
  {
    StringProperty = CPL_DoesPolicyAllow(0LL, 0LL, a2) != 0 ? -2147467259 : -2147023636;
  }
  ((void (__fastcall *)(struct IEnumIDList *))v26->lpVtbl->Release)(v26);
  ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  return (unsigned int)StringProperty;
}
