/*
 * XREFs of ?Initialize@CItemThumbnail@@QEAAJHHHHH@Z @ 0x1802B56C8
 * Callers:
 *     ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1802B444C (-CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?CThumbnailLookupTable_CreateInstance@@YAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@PEAPEAVCThumbnailLookupTable@@@Z @ 0x180263C7C (-CThumbnailLookupTable_CreateInstance@@YAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@PEAPEAVCThum.c)
 *     ?SetMultiItemLayout@CItemThumbnail@@UEAAJHHH@Z @ 0x1802B5C50 (-SetMultiItemLayout@CItemThumbnail@@UEAAJHHH@Z.c)
 */

__int64 __fastcall CItemThumbnail::Initialize(
        CThumbnailLookupTable **this,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6)
{
  __int64 result; // rax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+28h] [rbp-20h]

  result = CItemThumbnail::SetMultiItemLayout((CItemThumbnail *)this, 7, 9, a5);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)this + 6) = a6;
    v9 = *((_DWORD *)this + 8);
    v10 = (unsigned int)(v9 >> 31);
    *((_DWORD *)this + 13) = a2;
    LODWORD(v10) = v9 % 2;
    return CThumbnailLookupTable_CreateInstance(
             a2,
             v10,
             (__int64)(this + 2),
             (unsigned int)(v9 / 2),
             v11,
             v12,
             this + 2);
  }
  return result;
}
