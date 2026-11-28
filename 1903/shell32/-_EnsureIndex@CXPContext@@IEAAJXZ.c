/*
 * XREFs of ?_EnsureIndex@CXPContext@@IEAAJXZ @ 0x18046BBF8
 * Callers:
 *     ?GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x180468B90 (-GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z @ 0x18046B168 (-SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z.c)
 * Callees:
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x18009EC30 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CXPContext::_EnsureIndex(CXPContext *this)
{
  unsigned int v1; // ebx
  CByteHashTable *v3; // rax

  v1 = 0;
  if ( !*((_QWORD *)this + 8) )
  {
    v3 = (CByteHashTable *)operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3 )
    {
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
    *((_QWORD *)this + 8) = v3;
    if ( v3 )
    {
      if ( !*((_QWORD *)v3 + 2) )
        return (unsigned int)CByteHashTable::Create(v3, 0x1Fu, 4, 8u, 4u, 0LL);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v1;
}
