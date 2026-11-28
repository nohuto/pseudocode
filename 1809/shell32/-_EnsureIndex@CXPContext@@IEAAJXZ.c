/*
 * XREFs of ?_EnsureIndex@CXPContext@@IEAAJXZ @ 0x180469C08
 * Callers:
 *     ?GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x180466BC0 (-GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z @ 0x180469178 (-SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z.c)
 * Callees:
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800BC4C4 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CXPContext::_EnsureIndex(CXPContext *this)
{
  __int64 result; // rax
  CByteHashTable *v3; // rax
  CByteHashTable *v4; // rcx

  result = 0LL;
  if ( !*((_QWORD *)this + 8) )
  {
    v3 = (CByteHashTable *)operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
    v4 = v3;
    if ( v3 )
    {
      *(_QWORD *)v3 = 0LL;
      *((_DWORD *)v3 + 2) = 0;
      *((_DWORD *)v3 + 3) = 0;
      *((_QWORD *)v3 + 2) = 0LL;
      *((_DWORD *)v3 + 6) = 0;
      *((_DWORD *)v3 + 7) = 0;
      *((_DWORD *)v3 + 8) = 0;
      *((_DWORD *)v3 + 9) = 0;
    }
    else
    {
      v4 = 0LL;
    }
    *((_QWORD *)this + 8) = v4;
    result = v4 == 0LL ? 0x8007000E : 0;
    if ( v4 )
    {
      if ( *((_QWORD *)v4 + 2) )
        return 0LL;
      else
        return CByteHashTable::Create(v4, 0x1Fu, 4, 8u, 4u, 0LL);
    }
  }
  return result;
}
