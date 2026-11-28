/*
 * XREFs of ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x1800B21B8
 * Callers:
 *     IconCacheFlush @ 0x1800B2154 (IconCacheFlush.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     ?AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z @ 0x1800B2270 (-AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z.c)
 *     ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z @ 0x1802406B4 (-MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x180240C50 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 */

__int64 __fastcall CIconCache::AgeAndPrune(CIconCache *this)
{
  HDSA *v1; // rsi
  unsigned int v2; // edi
  int v3; // r14d
  int v4; // ebx
  int *v5; // rax
  int v6; // ebp
  int i; // r15d
  bool v8; // zf
  int v9; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  signed int v15; // ebp
  __int64 v16; // r15
  __int64 v17; // rbx
  __int64 v18; // rcx
  int v19; // edx
  int v20; // r9d

  v1 = (HDSA *)g_pIconCache;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = (int *)*((_QWORD *)g_pIconCache + 5);
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  for ( i = 0; i < v6; v4 = v9 )
  {
    v8 = (*(_BYTE *)g_pfn_DSA_GetItemPtr(v1[5], i) & 3) == 0;
    v9 = v4 + 1;
    if ( v8 )
      v9 = v4;
    ++i;
  }
  if ( v4 > *(_DWORD *)Global_WindowsStorage_MaxIcons(this) )
  {
    v3 = CIconCache::_PurgeIcons((CIconCache *)v1, 0, v4);
    v12 = (unsigned int)(7 * *(_DWORD *)Global_WindowsStorage_MaxIcons(v11));
    if ( v4 - v3 > (int)v12 / 10 )
      v3 += CIconCache::_PurgeIcons((CIconCache *)v1, 1, v4 - v3 - (int)v12 / 10);
    if ( v4 - v3 > *(_DWORD *)Global_WindowsStorage_MaxIcons(v12) )
    {
      v15 = 0;
      v16 = 0LL;
      do
      {
        v17 = Global_WindowsStorage_Untyped_rgshil(v14, v13);
        Global_WindowsStorage_MaxIcons(v18);
        CIconCache::MaybeAgeImageList((CIconCache *)v1, v19, *(struct IImageList2 **)(v16 + v17), v20, v15++);
        v16 += 8LL;
      }
      while ( v15 < 6 );
    }
  }
  CIconCache::AgeTable((CIconCache *)v1, (struct CNonFileTable *)(v1 + 1));
  CIconCache::AgeTable((CIconCache *)v1, (struct CNonFileTable *)(v1 + 3));
  LOBYTE(v2) = v3 > 0;
  return v2;
}
