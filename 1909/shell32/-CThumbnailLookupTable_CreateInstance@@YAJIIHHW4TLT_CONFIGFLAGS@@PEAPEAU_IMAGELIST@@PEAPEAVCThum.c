/*
 * XREFs of ?CThumbnailLookupTable_CreateInstance@@YAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@PEAPEAVCThumbnailLookupTable@@@Z @ 0x18026A150
 * Callers:
 *     ?Initialize@CItemThumbnail@@QEAAJHHHHH@Z @ 0x1802BB018 (-Initialize@CItemThumbnail@@QEAAJHHHHH@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCThumbnailLookupTable@@QEAAPEAXI@Z @ 0x180269ECC (--_GCThumbnailLookupTable@@QEAAPEAXI@Z.c)
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x18026B254 (-InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@.c)
 */

__int64 __fastcall CThumbnailLookupTable_CreateInstance(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        CThumbnailLookupTable **a7)
{
  CThumbnailLookupTable *v8; // rax
  CThumbnailLookupTable *v9; // rbx
  int inited; // edi
  __int64 v11; // rdx
  unsigned int v12; // r8d

  *a7 = 0LL;
  v8 = (CThumbnailLookupTable *)operator new((DirectUI *)0x60, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 2) = 0LL;
    *((_DWORD *)v8 + 6) = 0;
    *((_DWORD *)v8 + 7) = -1;
    *((_QWORD *)v8 + 5) = 0LL;
    *((_QWORD *)v8 + 6) = 0LL;
    *((_DWORD *)v8 + 14) = 0;
    *((_DWORD *)v8 + 15) = 0;
    *((_DWORD *)v8 + 16) = 0;
    *((_QWORD *)v8 + 9) = 0LL;
    *(_QWORD *)v8 = &CThumbnailLookupTable::`vftable';
    *((_DWORD *)v8 + 2) = 1;
    *((_DWORD *)v8 + 8) = 1;
    *((_DWORD *)v8 + 3) = -2147467259;
    *((GUID *)v8 + 5) = GUID_NULL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    inited = CThumbnailLookupTable::InitThumbnailLookupTable(v9, a1);
    if ( inited < 0 )
      CThumbnailLookupTable::`scalar deleting destructor'(v9, v11, v12);
    else
      *a7 = v9;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)inited;
}
