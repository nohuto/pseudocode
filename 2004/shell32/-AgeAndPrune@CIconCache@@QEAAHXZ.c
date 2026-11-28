/*
 * XREFs of ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x1800A39B8
 * Callers:
 *     IconCacheFlush @ 0x1800A3954 (IconCacheFlush.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     ?AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z @ 0x1800A3A70 (-AgeTable@CIconCache@@QEAAXPEAVCNonFileTable@@@Z.c)
 *     ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z @ 0x18026C80C (-MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z.c)
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x18026CD74 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 */

__int64 __fastcall CIconCache::AgeAndPrune(CIconCache *this)
{
  HDSA *v1; // rsi
  unsigned int v2; // ebx
  int v3; // ebp
  int v4; // edi
  int *v5; // rax
  int v6; // r14d
  int i; // r15d
  bool v8; // zf
  int v9; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  signed int v14; // edi
  __int64 v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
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
      v14 = 0;
      v15 = 0LL;
      do
      {
        Global_WindowsStorage_MaxIcons(v13);
        v18 = Global_WindowsStorage_Untyped_rgshil(v17, v16);
        CIconCache::MaybeAgeImageList((CIconCache *)v1, v19, *(struct IImageList2 **)(v15 + v18), v20, v14++);
        v15 += 8LL;
      }
      while ( v14 < 6 );
    }
  }
  CIconCache::AgeTable((CIconCache *)v1, (struct CNonFileTable *)(v1 + 1));
  CIconCache::AgeTable((CIconCache *)v1, (struct CNonFileTable *)(v1 + 3));
  LOBYTE(v2) = v3 > 0;
  return v2;
}
