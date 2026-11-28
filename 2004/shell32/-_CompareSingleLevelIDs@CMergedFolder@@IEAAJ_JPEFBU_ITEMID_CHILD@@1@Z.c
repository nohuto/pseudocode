/*
 * XREFs of ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x180363544
 * Callers:
 *     ?CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18035F790 (-CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18009E040 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     DisplayNameOfW @ 0x180105450 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z @ 0x1803634EC (-_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x180364D5C (-_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 *     ?_IsOurColumn@CMergedFolder@@IEAAHI@Z @ 0x180365250 (-_IsOurColumn@CMergedFolder@@IEAAHI@Z.c)
 *     ?_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180365274 (-_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1803653F8 (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z @ 0x180365960 (-_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z.c)
 */

__int64 __fastcall CMergedFolder::_CompareSingleLevelIDs(
        CMergedFolder *this,
        __int64 a2,
        const struct _ITEMID_CHILD *a3,
        const struct _ITEMID_CHILD *a4)
{
  CMergedFolder *v7; // rcx
  int v8; // r8d
  int v9; // r9d
  int v10; // r9d
  int v11; // eax
  int v12; // ebx
  int v13; // eax
  CMergedFolder *v14; // rcx
  ITEMIDLIST *v15; // r12
  IShellFolder *v16; // r15
  ITEMIDLIST *v17; // r14
  CMergedFolder *v18; // rcx
  struct IBindCtx *v19; // r8
  int v20; // ebx
  struct IBindCtx *v21; // r8
  int v22; // edx
  int v23; // r8d
  int v24; // eax
  int v25; // r8d
  unsigned __int16 v26; // di
  CMergedFolder *v27; // rcx
  int IsSimple; // eax
  CMergedFolder *v29; // rcx
  __int64 v30; // r8
  unsigned __int16 v31; // di
  int v32; // ebx
  struct IBindCtx *v33; // r8
  int v34; // eax
  struct CMergedFldrNamespace *v35; // r13
  int v36; // edx
  int v37; // ecx
  int v38; // edx
  unsigned __int16 v39; // ax
  int v40; // ebx
  IShellFolder *v42; // [rsp+40h] [rbp-C0h] BYREF
  struct CMergedFldrNamespace *v43; // [rsp+48h] [rbp-B8h] BYREF
  struct CMergedFldrNamespace *v44; // [rsp+50h] [rbp-B0h] BYREF
  struct _ITEMID_CHILD *Buf1; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  IShellFolder *psf; // [rsp+68h] [rbp-98h] BYREF
  __int64 v48; // [rsp+70h] [rbp-90h]
  WCHAR psz1[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR psz2[264]; // [rsp+290h] [rbp+190h] BYREF

  v48 = a2;
  if ( !(unsigned int)CMergedFolder::_IsOurColumn(this, (unsigned __int16)a2)
    || v8 != *((_DWORD *)v7 + 26)
    || CMergedFolder::_GetWhichFolderColumn(v7, a3, psz1, v9) < 0
    || CMergedFolder::_GetWhichFolderColumn(this, a4, psz2, v10) < 0
    || ((v11 = StrCmpIW(psz1, psz2), v11 >= 0) ? (v12 = v11 > 0) : (v12 = 0xFFFF), !v12) )
  {
    v12 = CMergedFolder::_NamespaceForItem(this, a3, 0x1000u, 0x1000u, &psf, &Buf1, &v44, 0);
    if ( v12 >= 0 )
    {
      v13 = CMergedFolder::_NamespaceForItem(this, a4, 0x1000u, 0x1000u, &v42, (struct _ITEMID_CHILD **)&pv, &v43, 0);
      v15 = (ITEMIDLIST *)Buf1;
      v12 = v13;
      if ( v13 < 0 )
      {
LABEL_50:
        CoTaskMemFree(v15);
        return (unsigned int)v12;
      }
      v16 = psf;
      v17 = (ITEMIDLIST *)pv;
      if ( psf == v42 )
      {
        if ( !(unsigned int)CMergedFolder::_IsSimple(v14, a3) && !(unsigned int)CMergedFolder::_IsSimple(v18, a4) )
        {
          v20 = SHGetAttributesWithBindCtx(v16, v15, v19, 0x20000000) != 0;
          v22 = SHGetAttributesWithBindCtx(v42, v17, v21, 0x20000000) != 0;
          v23 = -v22;
          if ( (*((_DWORD *)v43 + 8) & 8) == 0 )
            v23 = v22;
          v24 = -v20;
          if ( (*((_DWORD *)v44 + 8) & 8) == 0 )
            v24 = v20;
          v25 = v23 - v24;
          if ( v25 >= 0 )
            v26 = v25 > 0;
          else
            v26 = -1;
          v12 = v26;
        }
        if ( !v12 )
          v12 = ((__int64 (__fastcall *)(IShellFolder *, __int64, ITEMIDLIST *, ITEMIDLIST *))v16->lpVtbl->CompareIDs)(
                  v16,
                  v48,
                  v15,
                  v17);
        goto LABEL_49;
      }
      v27 = (CMergedFolder *)*((unsigned int *)v44 + 8);
      if ( ((*((_BYTE *)v43 + 32) ^ *((_BYTE *)v44 + 32)) & 1) != 0 )
      {
        v12 = (unsigned __int16)(2 * ((unsigned __int8)v27 & 1) - 1);
LABEL_49:
        CoTaskMemFree(v17);
        goto LABEL_50;
      }
      IsSimple = CMergedFolder::_IsSimple(v27, a3);
      v31 = -1;
      if ( IsSimple || (unsigned int)CMergedFolder::_IsSimple(v29, a4) )
      {
        v35 = v43;
        v12 = 0;
      }
      else
      {
        v32 = SHGetAttributesWithBindCtx(v16, v15, (struct IBindCtx *)v30, 0x20000000) != 0;
        v34 = SHGetAttributesWithBindCtx(v42, v17, v33, 0x20000000);
        v35 = v43;
        v36 = -(v34 != 0);
        if ( (*((_DWORD *)v43 + 8) & 8) == 0 )
          v36 = v34 != 0;
        v37 = -v32;
        if ( (*((_DWORD *)v44 + 8) & 8) == 0 )
          v37 = v32;
        v38 = v36 - v37;
        if ( v38 >= 0 )
          v39 = v38 > 0;
        else
          v39 = -1;
        v12 = v39;
        v30 = 1LL;
      }
      if ( v12
        || DisplayNameOfW((__int64)v16, v15, v30, psz2, 0x104u) < 0
        || DisplayNameOfW((__int64)v42, v17, 1LL, psz1, 0x104u) < 0 )
      {
        goto LABEL_49;
      }
      v40 = StrCmpW(psz2, psz1);
      if ( !v40 )
      {
        if ( DisplayNameOfW((__int64)v16, v15, 32769LL, psz2, 0x104u) < 0
          || DisplayNameOfW((__int64)v42, v17, 32769LL, psz1, 0x104u) < 0 )
        {
          goto LABEL_47;
        }
        v40 = lstrcmpW(psz2, psz1);
        if ( !v40 )
        {
          if ( (unsigned int)CMergedFolder::_ShouldMergeNamespaces(this, v44, v35) )
            goto LABEL_47;
          v40 = CMergedFolder::_CompareArbitraryPidls(
                  (const struct _ITEMID_CHILD *)v15,
                  (const struct _ITEMID_CHILD *)v17);
        }
      }
      if ( v40 < 0 )
      {
LABEL_48:
        v12 = v31;
        goto LABEL_49;
      }
LABEL_47:
      v31 = v40 > 0;
      goto LABEL_48;
    }
  }
  return (unsigned int)v12;
}
