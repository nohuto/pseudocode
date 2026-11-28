/*
 * XREFs of ?s_CloneFromItemEntryDSA@ITEM_IMAGE_RESULT@@SAJPEAV?$CDSA@UITEM_IMAGE_RESULT@@@@PEBV?$CDSA@UITEM_ENTRY@@@@PEAVCThumbnailLookupTable@@@Z @ 0x1802ED0CC
 * Callers:
 *     ?Initialize@CImagePrefetchWorkItem@@AEAAJAEBUIMAGE_PREFETCH_PARAMS@@@Z @ 0x1802EB0E0 (-Initialize@CImagePrefetchWorkItem@@AEAAJAEBUIMAGE_PREFETCH_PARAMS@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x180094830 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180097150 (DSA_Create.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetSystemIcon@CThumbnailLookupTable@@QEAAJHPEAH@Z @ 0x180299250 (-GetSystemIcon@CThumbnailLookupTable@@QEAAJHPEAH@Z.c)
 */

__int64 __fastcall ITEM_IMAGE_RESULT::s_CloneFromItemEntryDSA(HDSA *a1, HDSA *a2, CThumbnailLookupTable *a3)
{
  int SystemIcon; // ebx
  int v7; // edi
  HDSA v8; // rax
  int i; // esi
  __m128i *ItemPtr; // rax
  __int64 v11; // rcx
  __m128i v12; // xmm0
  int v13; // ebx
  int v14; // ebx
  __m128i pitem; // [rsp+20h] [rbp-50h] BYREF
  __m128i v17; // [rsp+30h] [rbp-40h]
  int v18; // [rsp+40h] [rbp-30h]
  bool v19; // [rsp+44h] [rbp-2Ch]
  int v20; // [rsp+48h] [rbp-28h] BYREF
  __int128 v21; // [rsp+50h] [rbp-20h]

  SystemIcon = 0;
  if ( *a2 )
    v7 = *(_DWORD *)*a2;
  else
    v7 = 0;
  if ( v7 > 0 )
  {
    v8 = g_pfn_DSA_Create(64, v7);
    *a1 = v8;
    if ( v8 )
    {
      for ( i = 0; i < v7; ++i )
      {
        ItemPtr = (__m128i *)g_pfn_DSA_GetItemPtr(*a2, i);
        v11 = *((_QWORD *)a3 + 9);
        pitem = *ItemPtr;
        v12 = ItemPtr[1];
        v18 = 0;
        v20 = -1;
        v17 = v12;
        v21 = 0LL;
        v19 = 1;
        v13 = _mm_cvtsi128_si32(pitem);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
        v14 = *((_DWORD *)g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)a3 + 2) + 16LL), v13) + 1);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a3 + 9) + 32LL))(*((_QWORD *)a3 + 9));
        v19 = (v14 & 4) != 0;
        SystemIcon = CThumbnailLookupTable::GetSystemIcon(a3, pitem.m128i_i32[0], &v20);
        if ( SystemIcon >= 0 )
        {
          SystemIcon = DSA_InsertItem(*a1, 0x7FFFFFFF, &pitem);
          if ( SystemIcon >= 0 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)pitem.m128i_i64[1] + 8LL))(pitem.m128i_i64[1]);
            if ( v17.m128i_i64[0] )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17.m128i_i64[0] + 8LL))(v17.m128i_i64[0]);
          }
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)SystemIcon;
}
