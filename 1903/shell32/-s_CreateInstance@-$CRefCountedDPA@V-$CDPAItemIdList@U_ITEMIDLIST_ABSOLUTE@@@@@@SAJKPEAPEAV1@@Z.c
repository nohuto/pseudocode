/*
 * XREFs of ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x18053F444
 * Callers:
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x18053DFB8 (-GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z @ 0x18053E850 (-Shuffle@CWallpaperCollection@@QEAAXPEBG@Z.c)
 *     ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x18053EA30 (-_GetAllCandidates@CFileSource@@AEAAJPEAPEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSO.c)
 *     ?s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1@@Z @ 0x18053F26C (-s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1.c)
 *     ?s_LoadFromProfile@CFileSource@@SAJPEAUICachedPrivateProfile@@PEAPEAV1@@Z @ 0x18053F64C (-s_LoadFromProfile@CFileSource@@SAJPEAUICachedPrivateProfile@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     DPA_CreateEx @ 0x18052F660 (DPA_CreateEx.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x18053E4C0 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 */

__int64 __fastcall CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(int cpGrow, __int64 *a2)
{
  unsigned int v2; // edi
  _DWORD *v5; // rax
  __int64 v6; // rbx
  HDPA v7; // rax

  v2 = 0;
  *a2 = 0LL;
  v5 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
  v6 = (__int64)v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = 0LL;
    v5[2] = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = DPA_CreateEx(cpGrow, 0LL);
    *(_QWORD *)v6 = v7;
    if ( v7 )
    {
      *a2 = v6;
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    }
    else
    {
      v2 = -2147024882;
    }
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
