/*
 * XREFs of ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x18053D50C
 * Callers:
 *     ?s_LoadFromProfile@CFileSource@@SAJHPEAUICachedPrivateProfile@@PEAPEAV1@@Z @ 0x180122010 (-s_LoadFromProfile@CFileSource@@SAJHPEAUICachedPrivateProfile@@PEAPEAV1@@Z.c)
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x18053C088 (-GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z @ 0x18053C908 (-Shuffle@CWallpaperCollection@@QEAAXPEBG@Z.c)
 *     ?_GetAllCandidates@CFileSource@@AEAAJPEAPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@@Z @ 0x18053CAF0 (-_GetAllCandidates@CFileSource@@AEAAJPEAPEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSO.c)
 *     ?s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1@@Z @ 0x18053D334 (-s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     DPA_CreateEx @ 0x18052D700 (DPA_CreateEx.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x18053C58C (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 */

__int64 __fastcall CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::s_CreateInstance(int cpGrow, __int64 *a2)
{
  _DWORD *v4; // rax
  __int64 v5; // rbx
  HDPA v6; // rax
  unsigned int v7; // edi

  *a2 = 0LL;
  v4 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (__int64)v4;
  if ( v4 )
  {
    *(_QWORD *)v4 = 0LL;
    v4[2] = 1;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = DPA_CreateEx(cpGrow, 0LL);
    *(_QWORD *)v5 = v6;
    v7 = v6 == 0LL ? 0x8007000E : 0;
    if ( v6 )
    {
      *a2 = v5;
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    }
    CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
