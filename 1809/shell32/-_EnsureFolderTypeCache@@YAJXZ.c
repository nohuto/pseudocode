/*
 * XREFs of ?_EnsureFolderTypeCache@@YAJXZ @ 0x18005BF84
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18005BB70 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800BC4C4 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 _EnsureFolderTypeCache(void)
{
  unsigned int v0; // ebx
  CByteHashTable *v2; // rax
  CByteHashTable *v3; // rdi
  CByteHashTable *v4; // rax

  v0 = 0;
  if ( !g_pftdCache )
  {
    v2 = (CByteHashTable *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v3 = v2;
    if ( v2 )
    {
      memset_0(v2, 0, 0x28uLL);
      *(_QWORD *)v3 = 0LL;
      *((_QWORD *)v3 + 1) = 0LL;
      *((_QWORD *)v3 + 2) = 0LL;
      *((_QWORD *)v3 + 3) = 0LL;
      *((_QWORD *)v3 + 4) = 0LL;
    }
    else
    {
      v3 = 0LL;
    }
    g_pftdCache = v3;
    if ( !v3 )
      return (unsigned int)-2147024882;
    if ( CByteHashTable::Create(v3, 0x35u, 8u, 4u, 8u, 0LL) < 0 )
    {
      if ( g_pftdCache )
        CZeroInitNew::operator delete(g_pftdCache);
      v4 = 0LL;
      g_pftdCache = 0LL;
    }
    else
    {
      v4 = g_pftdCache;
    }
    if ( !v4 )
      return (unsigned int)-2147024882;
  }
  return v0;
}
