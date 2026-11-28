/*
 * XREFs of ?_EnsureFolderTypeCache@@YAJXZ @ 0x1800AB844
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800AB460 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 * Callees:
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x180045788 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z @ 0x180048CFC (--_G-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 _EnsureFolderTypeCache(void)
{
  unsigned int v0; // ebx
  CByteHashTable *v2; // rax
  CByteHashTable *v3; // rax

  v0 = 0;
  if ( !g_pftdCache )
  {
    v2 = (CByteHashTable *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v2 )
    {
      *(_QWORD *)v2 = 0LL;
      *((_QWORD *)v2 + 1) = 0LL;
      *((_QWORD *)v2 + 2) = 0LL;
      *((_QWORD *)v2 + 3) = 0LL;
      *((_QWORD *)v2 + 4) = 0LL;
    }
    else
    {
      v2 = 0LL;
    }
    g_pftdCache = v2;
    if ( !v2 )
      return (unsigned int)-2147024882;
    if ( (int)CByteHashTable::Create(v2, 0x35u, 8, 4u, 8u, 0LL) < 0 )
    {
      if ( g_pftdCache )
        CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(g_pftdCache);
      v3 = 0LL;
      g_pftdCache = 0LL;
    }
    else
    {
      v3 = g_pftdCache;
    }
    if ( !v3 )
      return (unsigned int)-2147024882;
  }
  return v0;
}
