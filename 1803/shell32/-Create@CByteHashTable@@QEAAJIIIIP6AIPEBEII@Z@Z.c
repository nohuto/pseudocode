/*
 * XREFs of ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800730F4
 * Callers:
 *     ?EnsureFileClassTables@@YA_NXZ @ 0x18001C3E4 (-EnsureFileClassTables@@YA_NXZ.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x180071ACC (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?_EnsureFolderTypeCache@@YAJXZ @ 0x180073EFC (-_EnsureFolderTypeCache@@YAJXZ.c)
 *     ?_EnsureExtCache@@YAHXZ @ 0x180090744 (-_EnsureExtCache@@YAHXZ.c)
 *     ?AddCategory@CBaseCategorizer@@IEAAJK@Z @ 0x1801CACD8 (-AddCategory@CBaseCategorizer@@IEAAJK@Z.c)
 *     ?Initialize@CDetailCategorizer@@QEAAJXZ @ 0x1801CCA78 (-Initialize@CDetailCategorizer@@QEAAJXZ.c)
 *     ?_CategorizeItems@CCategoryEnum@@AEAAJXZ @ 0x1802182F0 (-_CategorizeItems@CCategoryEnum@@AEAAJXZ.c)
 *     ?_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802902D4 (-_FolderFromPath@CBitBucket@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddToCache@CNetParsingCache@@AEAAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z @ 0x180321108 (-_AddToCache@CNetParsingCache@@AEAAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z.c)
 *     ?_EnsureIndex@CXPContext@@IEAAJXZ @ 0x1803FAC40 (-_EnsureIndex@CXPContext@@IEAAJXZ.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180056E8C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CByteHashTable::Create(
        CByteHashTable *this,
        unsigned int a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int (*a6)(const unsigned __int8 *, unsigned int, unsigned int))
{
  unsigned int v8; // edi
  unsigned int v9; // r8d
  __int64 result; // rax

  v8 = 31;
  if ( a2 )
    v8 = a2;
  *(_QWORD *)this = a6;
  *((_DWORD *)this + 6) = a3;
  v9 = 16;
  *((_DWORD *)this + 7) = 16;
  if ( 0x10 % a5 )
  {
    v9 = a5 - 0x10 % a5 + 16;
    *((_DWORD *)this + 7) = v9;
  }
  *((_DWORD *)this + 8) = v9 + a3;
  if ( (v9 + a3) % a4 )
    *((_DWORD *)this + 8) = a4 + v9 + a3 - (v9 + a3) % a4;
  *((_QWORD *)this + 2) = 0LL;
  if ( !is_mul_ok(v8, 8uLL) )
    return 2147942934LL;
  result = CTLocalAllocPolicy::Alloc((void *)v8, 64, 8LL * v8, (void **)this + 2);
  if ( (int)result >= 0 )
    *((_DWORD *)this + 3) = v8;
  return result;
}
