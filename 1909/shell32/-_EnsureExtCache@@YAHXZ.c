/*
 * XREFs of ?_EnsureExtCache@@YAHXZ @ 0x180091C08
 * Callers:
 *     ?_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z @ 0x180091B50 (-_SetExtApproved@@YAXAEBU_GUID@@0W4ExtLoadPolicy@@@Z.c)
 * Callees:
 *     ?_FlushExtCacheExclusive@@YAXH@Z @ 0x180032DF8 (-_FlushExtCacheExclusive@@YAXH@Z.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x180045788 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ?_IsExtCacheValid@@YAHXZ @ 0x1800942D0 (-_IsExtCacheValid@@YAHXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 _EnsureExtCache(void)
{
  int v0; // edx
  __int64 v1; // rcx
  unsigned int v2; // ebx
  CByteHashTable *v4; // rax
  int v5; // edx
  __int64 v6; // rcx

  v2 = 0;
  if ( (unsigned int)_IsExtCacheValid() )
  {
LABEL_2:
    if ( g_pExtCache )
      return 1;
    return v2;
  }
  _FlushExtCacheExclusive(v1, v0);
  v4 = (CByteHashTable *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *(_QWORD *)v4 = 0LL;
    *((_QWORD *)v4 + 1) = 0LL;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  g_pExtCache = v4;
  if ( v4 )
  {
    if ( (int)CByteHashTable::Create(v4, 0, 4, 4u, 4u, 0LL) < 0 )
    {
      _FlushExtCacheExclusive(v6, v5);
    }
    else
    {
      g_lProcessExtCount = SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS);
      g_cTicksExtCount = GetTickCount();
    }
    goto LABEL_2;
  }
  return v2;
}
