/*
 * XREFs of ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x1802CC404
 * Callers:
 *     ?CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802C89E0 (-CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18003C880 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     DisplayNameOfW @ 0x18009C420 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z @ 0x1802CC3B0 (-_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x1802CDB18 (-_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 *     ?_IsOurColumn@CMergedFolder@@IEAAHI@Z @ 0x1802CDF98 (-_IsOurColumn@CMergedFolder@@IEAAHI@Z.c)
 *     ?_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802CDFB4 (-_IsSimple@CMergedFolder@@IEAAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x1802CE10C (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z @ 0x1802CE60C (-_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z.c)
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
  ITEMIDLIST *v15; // r13
  IShellFolder *v16; // r12
  ITEMIDLIST *v17; // r15
  CMergedFolder *v18; // rcx
  struct IBindCtx *v19; // r8
  struct IBindCtx *v20; // r8
  unsigned __int16 v21; // di
  int v22; // esi
  int v23; // r14d
  int v24; // ecx
  int v25; // ecx
  CMergedFolder *v26; // rcx
  int IsSimple; // eax
  CMergedFolder *v28; // rcx
  unsigned __int16 v29; // di
  struct IBindCtx *v30; // r8
  struct IBindCtx *v31; // r8
  int v32; // eax
  int v33; // ecx
  int v34; // eax
  int v35; // ecx
  unsigned __int16 v36; // ax
  int v37; // ebx
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  IShellFolder *v40; // [rsp+48h] [rbp-B8h] BYREF
  struct _ITEMID_CHILD *Buf1; // [rsp+50h] [rbp-B0h] BYREF
  struct CMergedFldrNamespace *v42; // [rsp+58h] [rbp-A8h] BYREF
  struct CMergedFldrNamespace *v43; // [rsp+60h] [rbp-A0h] BYREF
  IShellFolder *psf; // [rsp+68h] [rbp-98h] BYREF
  __int64 v45; // [rsp+70h] [rbp-90h]
  struct _ITEMIDLIST_RELATIVE *v46; // [rsp+78h] [rbp-88h]
  WCHAR psz1[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR psz2[264]; // [rsp+290h] [rbp+190h] BYREF

  v45 = a2;
  v46 = a4;
  if ( !(unsigned int)CMergedFolder::_IsOurColumn(this, (unsigned __int16)a2)
    || v8 != *((_DWORD *)v7 + 26)
    || CMergedFolder::_GetWhichFolderColumn(v7, a3, psz1, v9) < 0
    || CMergedFolder::_GetWhichFolderColumn(this, a4, psz2, v10) < 0
    || ((v11 = StrCmpIW(psz1, psz2), v11 >= 0) ? (v12 = v11 > 0) : (v12 = 0xFFFF), !v12) )
  {
    v12 = CMergedFolder::_NamespaceForItem(this, a3, 0x1000u, 0x1000u, &psf, &Buf1, &v43, 0);
    if ( v12 >= 0 )
    {
      v13 = CMergedFolder::_NamespaceForItem(this, a4, 0x1000u, 0x1000u, &v40, (struct _ITEMID_CHILD **)&pv, &v42, 0);
      v15 = (ITEMIDLIST *)Buf1;
      v12 = v13;
      if ( v13 < 0 )
      {
LABEL_61:
        CoTaskMemFree(v15);
        return (unsigned int)v12;
      }
      v16 = psf;
      v17 = (ITEMIDLIST *)pv;
      if ( psf == v40 )
      {
        if ( !(unsigned int)CMergedFolder::_IsSimple(v14, a3) && !(unsigned int)CMergedFolder::_IsSimple(v18, a4) )
        {
          v21 = -1;
          v22 = 1;
          if ( (unsigned int)SHGetAttributesWithBindCtx(v16, v15, v19, 0x20000000) )
          {
            LODWORD(pv) = 1;
            v23 = -1;
          }
          else
          {
            LODWORD(pv) = 0;
            v23 = 0;
          }
          if ( (unsigned int)SHGetAttributesWithBindCtx(v40, v17, v20, 0x20000000) )
          {
            v24 = -1;
          }
          else
          {
            v22 = 0;
            v24 = 0;
          }
          if ( (*((_BYTE *)v43 + 32) & 8) == 0 )
            v23 = (int)pv;
          if ( (*((_BYTE *)v42 + 32) & 8) == 0 )
            v24 = v22;
          v25 = v24 - v23;
          if ( v25 >= 0 )
            v21 = v25 > 0;
          v12 = v21;
        }
        if ( !v12 )
          v12 = ((__int64 (__fastcall *)(IShellFolder *, __int64, ITEMIDLIST *, ITEMIDLIST *))v16->lpVtbl->CompareIDs)(
                  v16,
                  v45,
                  v15,
                  v17);
        goto LABEL_60;
      }
      v26 = (CMergedFolder *)*((unsigned int *)v43 + 8);
      if ( (((unsigned __int8)v26 ^ *((_BYTE *)v42 + 32)) & 1) != 0 )
      {
        v12 = (unsigned __int16)(2 * ((unsigned __int8)v26 & 1) - 1);
LABEL_60:
        CoTaskMemFree(v17);
        goto LABEL_61;
      }
      IsSimple = CMergedFolder::_IsSimple(v26, a3);
      v29 = -1;
      if ( IsSimple || (unsigned int)CMergedFolder::_IsSimple(v28, v46) )
      {
        v12 = 0;
      }
      else
      {
        if ( (unsigned int)SHGetAttributesWithBindCtx(v16, v15, v30, 0x20000000) )
        {
          LODWORD(Buf1) = 1;
          LODWORD(pv) = -1;
        }
        else
        {
          LODWORD(Buf1) = 0;
          LODWORD(pv) = 0;
        }
        if ( (unsigned int)SHGetAttributesWithBindCtx(v40, v17, v31, 0x20000000) )
        {
          v32 = 1;
          v33 = -1;
        }
        else
        {
          v32 = 0;
          v33 = 0;
        }
        if ( (*((_BYTE *)v42 + 32) & 8) == 0 )
          v33 = v32;
        v34 = (int)pv;
        if ( (*((_BYTE *)v43 + 32) & 8) == 0 )
          v34 = (int)Buf1;
        v35 = v33 - v34;
        if ( v35 >= 0 )
          v36 = v35 > 0;
        else
          v36 = -1;
        v12 = v36;
      }
      if ( v12
        || DisplayNameOfW((__int64)v16, v15, 1LL, psz2, 0x104u) < 0
        || DisplayNameOfW((__int64)v40, v17, 1LL, psz1, 0x104u) < 0 )
      {
        goto LABEL_60;
      }
      v37 = StrCmpW(psz2, psz1);
      if ( !v37 )
      {
        if ( DisplayNameOfW((__int64)v16, v15, 32769LL, psz2, 0x104u) < 0
          || DisplayNameOfW((__int64)v40, v17, 32769LL, psz1, 0x104u) < 0 )
        {
          goto LABEL_58;
        }
        v37 = lstrcmpW(psz2, psz1);
        if ( !v37 )
        {
          if ( (unsigned int)CMergedFolder::_ShouldMergeNamespaces(this, v43, v42) )
            goto LABEL_58;
          v37 = CMergedFolder::_CompareArbitraryPidls(
                  (const struct _ITEMID_CHILD *)v15,
                  (const struct _ITEMID_CHILD *)v17);
        }
      }
      if ( v37 < 0 )
      {
LABEL_59:
        v12 = v29;
        goto LABEL_60;
      }
LABEL_58:
      v29 = v37 > 0;
      goto LABEL_59;
    }
  }
  return (unsigned int)v12;
}
