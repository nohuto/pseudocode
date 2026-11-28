/*
 * XREFs of ?s_CreateInstance@CWallpaperCollection@@SAJPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@PEAPEAV1@@Z @ 0x18053D5A8
 * Callers:
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z @ 0x18053C088 (-GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CWallpaperCollection::s_CreateInstance(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // r8
  __int64 result; // rax

  v4 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  result = 0LL;
  if ( v4 )
  {
    *(_DWORD *)v4 = 1;
    v4[1] = 0LL;
    v4[2] = 0LL;
    *((_DWORD *)v4 + 6) = 0;
  }
  else
  {
    v4 = 0LL;
  }
  if ( !v4 )
    return 2147942414LL;
  v4[1] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  *a2 = v4;
  return result;
}
