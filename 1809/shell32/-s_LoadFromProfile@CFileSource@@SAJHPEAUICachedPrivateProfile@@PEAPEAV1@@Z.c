/*
 * XREFs of ?s_LoadFromProfile@CFileSource@@SAJHPEAUICachedPrivateProfile@@PEAPEAV1@@Z @ 0x180122010
 * Callers:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x180060E00 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ILFree @ 0x180043BB0 (ILFree.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?s_LoadPIDL@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@PEA_N@Z @ 0x180122228 (-s_LoadPIDL@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18053BFBC (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAAJPEAU_ITEMIDLI.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x18053C58C (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1@@Z @ 0x18053D334 (-s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x18053D50C (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 */

__int64 __fastcall CFileSource::s_LoadFromProfile(int a1, struct ICachedPrivateProfile *a2, struct CFileSource **a3)
{
  int v5; // ecx
  int v6; // edi
  __int64 v7; // rbx
  int v8; // esi
  int v9; // r14d
  bool v10; // di
  int v11; // ecx
  unsigned __int16 *v12; // r8
  int Instance; // eax
  __int64 v15; // [rsp+20h] [rbp-59h]
  bool v16; // [rsp+40h] [rbp-39h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-31h] BYREF
  void *pv; // [rsp+50h] [rbp-29h] BYREF
  __int64 v19; // [rsp+58h] [rbp-21h]
  unsigned __int16 v20[16]; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int16 v21[16]; // [rsp+80h] [rbp+7h] BYREF

  *a3 = 0LL;
  if ( CFileSource::s_LoadPIDL(
         a1,
         a2,
         L"Slideshow",
         L"ImagesRootPIDL",
         1,
         0LL,
         (struct _ITEMIDLIST_ABSOLUTE **)&pidl,
         0LL) < 0 )
  {
    v6 = CFileSource::s_LoadPIDL(
           v5,
           a2,
           L"Slideshow",
           L"ImagesRoot",
           1,
           0LL,
           (struct _ITEMIDLIST_ABSOLUTE **)&pidl,
           0LL);
    if ( v6 < 0 )
      return (unsigned int)v6;
  }
  v7 = 0LL;
  v8 = 0;
  v19 = 0LL;
  v9 = 0;
LABEL_4:
  v10 = 1;
  v16 = 1;
  do
  {
    LODWORD(v15) = v8;
    if ( (int)StringCchPrintfW(v20, 16LL, L"%s%u", L"Item", v15) < 0 )
    {
      v10 = 0;
      v16 = 0;
      goto LABEL_18;
    }
    pv = 0LL;
    if ( v9 )
    {
      LODWORD(v15) = v9;
      if ( (int)StringCchPrintfW(v21, 16LL, L"%s%u", L"Slideshow", v15) < 0 )
        goto LABEL_18;
      v12 = v21;
    }
    else
    {
      v12 = L"Slideshow";
    }
    Instance = CFileSource::s_LoadPIDL(
                 v11,
                 a2,
                 v12,
                 v20,
                 0,
                 (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
                 (struct _ITEMIDLIST_ABSOLUTE **)&pv,
                 &v16);
    if ( Instance >= 0 )
    {
      if ( !v7 )
      {
        Instance = CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(64);
        v7 = v19;
      }
      if ( Instance < 0 || (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyCoTaskMem>::AppendPtr(v7, pv) < 0 )
        ILFree(pv);
    }
    v10 = v16;
LABEL_18:
    if ( !v10 && (!v9 || v8) )
    {
      v8 = 0;
      ++v9;
      goto LABEL_4;
    }
    ++v8;
  }
  while ( v10 );
  v6 = CFileSource::s_CreateFromShellItems(pidl, 0LL, a3);
  if ( v6 < 0 )
  {
LABEL_26:
    if ( v7 )
      CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v7);
  }
  else if ( v7 )
  {
    *((_QWORD *)*a3 + 2) = v7;
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    v7 = v19;
    goto LABEL_26;
  }
  ILFree((void *)pidl);
  return (unsigned int)v6;
}
