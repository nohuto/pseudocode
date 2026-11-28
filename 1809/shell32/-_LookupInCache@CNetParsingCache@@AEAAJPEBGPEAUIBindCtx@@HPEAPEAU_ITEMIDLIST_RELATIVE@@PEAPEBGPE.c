/*
 * XREFs of ?_LookupInCache@CNetParsingCache@@AEAAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@Z @ 0x180386AB0
 * Callers:
 *     ?LookupInCache@CNetParsingCache@@SAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@Z @ 0x1803840F4 (-LookupInCache@CNetParsingCache@@SAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180094E18 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?GetPtr@?$CHashTable@UICategoryDescription@@G@@QEBAJPEBGPEAPEAUICategoryDescription@@@Z @ 0x180214D18 (-GetPtr@-$CHashTable@UICategoryDescription@@G@@QEBAJPEBGPEAPEAUICategoryDescription@@@Z.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x18024B55C (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     BindCtx_GetMode @ 0x180330928 (BindCtx_GetMode.c)
 *     ?_GetCacheKey@CNetParsingCache@@AEAAXPEBGPEAGH@Z @ 0x1803853D0 (-_GetCacheKey@CNetParsingCache@@AEAAXPEBGPEAGH@Z.c)
 *     ?_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z @ 0x1803883C4 (-_RemoveItem@CByteHashTable@@AEAAJPEBEIPEAEI@Z.c)
 */

__int64 __fastcall CNetParsingCache::_LookupInCache(
        CNetParsingCache *this,
        char *a2,
        struct IBindCtx *a3,
        int a4,
        struct _ITEMIDLIST_RELATIVE **a5,
        const unsigned __int16 **a6,
        int *a7)
{
  CByteHashTable *v8; // rdi
  CNetParsingCache *v11; // rcx
  int Ptr; // ecx
  HLOCAL v13; // rbx
  const struct _ITEMIDLIST_RELATIVE *v14; // rcx
  __int64 v15; // rax
  unsigned __int8 *v16; // r9
  __int64 v17; // rax
  unsigned int v19; // [rsp+20h] [rbp-268h]
  HLOCAL hMem[2]; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int16 v21[264]; // [rsp+40h] [rbp-248h] BYREF

  v8 = g_npc;
  *a5 = 0LL;
  *a6 = 0LL;
  *a7 = 0;
  if ( !(unsigned int)BindCtx_ContainsObject(a3, L"Skip Net Resource Cache") && *((_QWORD *)v8 + 2) )
  {
    CNetParsingCache::_GetCacheKey(v11, a2, v21);
    Ptr = CHashTable<ICategoryDescription,unsigned short>::GetPtr(
            v8,
            (const unsigned __int8 *)v21,
            (unsigned __int8 *)hMem);
    if ( Ptr >= 0 )
    {
      v13 = hMem[0];
      if ( *((_DWORD *)hMem[0] + 5) == a4 )
      {
        v14 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)hMem[0] + 1);
        if ( v14 )
        {
          Ptr = SHILClone(v14, a5);
          if ( Ptr >= 0 )
          {
            v15 = -1LL;
            do
              ++v15;
            while ( v21[v15] );
            *a6 = (const unsigned __int16 *)&a2[2 * v15];
          }
          return (unsigned int)Ptr;
        }
        if ( (BindCtx_GetMode((__int64)a3, 0) & 0x1000) == 0 && GetTickCount() - *(_DWORD *)v13 <= 0x2710 )
        {
          Ptr = -2144927488;
          *a7 = *((_DWORD *)v13 + 4);
          return (unsigned int)Ptr;
        }
        CoTaskMemFree(*((LPVOID *)v13 + 1));
        LocalFree(v13);
        v17 = -1LL;
        do
          ++v17;
        while ( v21[v17] );
        CByteHashTable::_RemoveItem(v8, (const unsigned __int8 *)v21, 2 * v17 + 2, v16, v19);
      }
      return (unsigned int)-2147467259;
    }
    return (unsigned int)Ptr;
  }
  return 2147500037LL;
}
