/*
 * XREFs of ?GetPrefetchTask@CItemThumbnail@@UEAAJHHPEAUIItemThumbnailCallback@@PEAPEAUIFrameWorkItem@@@Z @ 0x18025DDA0
 * Callers:
 *     ?_SyncPrefetch@CItemThumbnail@@AEAAJHH@Z @ 0x18025F8E0 (-_SyncPrefetch@CItemThumbnail@@AEAAJHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18021E138 (-GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CImagePrefetchWorkItem@@SAJAEBUIMAGE_PREFETCH_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x18025D0A8 (-CreateInstance@CImagePrefetchWorkItem@@SAJAEBUIMAGE_PREFETCH_PARAMS@@PEAPEAUIFrameWorkItem@@@Z.c)
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x18025F8B4 (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 */

__int64 __fastcall CItemThumbnail::GetPrefetchTask(
        CItemThumbnail *this,
        int a2,
        int a3,
        struct IItemThumbnailCallback *a4,
        struct IFrameWorkItem **a5)
{
  int GangedImageList; // edi
  int v10; // edx
  CThumbnailLookupTable *v11; // rcx
  __int128 v12; // xmm0
  int v14; // [rsp+30h] [rbp-61h] BYREF
  unsigned __int64 v15; // [rsp+34h] [rbp-5Dh]
  int v16; // [rsp+3Ch] [rbp-55h]
  __int64 v17; // [rsp+40h] [rbp-51h]
  __int64 v18; // [rsp+48h] [rbp-49h]
  __int128 v19; // [rsp+50h] [rbp-41h]
  void *v20; // [rsp+60h] [rbp-31h]
  int v21; // [rsp+68h] [rbp-29h]
  __int64 v22; // [rsp+70h] [rbp-21h]
  __int64 v23; // [rsp+78h] [rbp-19h]
  char *v24; // [rsp+80h] [rbp-11h]
  CItemThumbnail *v25; // [rsp+88h] [rbp-9h]
  struct IItemThumbnailCallback *v26; // [rsp+90h] [rbp-1h]
  void *v27; // [rsp+A0h] [rbp+Fh] BYREF

  GangedImageList = -2147467259;
  *a5 = 0LL;
  if ( a2 <= 0 || a3 <= 0 )
  {
    return (unsigned int)-2147024809;
  }
  else if ( *((_QWORD *)this + 8) )
  {
    if ( *((_DWORD *)this + 12) > 2u || a2 == a3 && *((_DWORD *)this + 13) == a3 )
      goto LABEL_10;
    v10 = a3;
    if ( *((_DWORD *)this + 13) != a2 )
      v10 = a2;
    GangedImageList = CItemThumbnail::_Resize(this, v10);
    if ( GangedImageList >= 0 )
    {
LABEL_10:
      v11 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
      v27 = 0LL;
      GangedImageList = CThumbnailLookupTable::GetGangedImageList(v11, &GUID_2bd256c5_2866_4536_9850_d4d07e244fe8, &v27);
      if ( GangedImageList >= 0 )
      {
        ++*((_DWORD *)this + 9);
        v12 = *((_OWORD *)this + 6);
        v14 = *((_DWORD *)this + 9);
        v15 = __PAIR64__(a3, a2);
        v16 = *((_DWORD *)this + 14);
        v17 = *((_QWORD *)this + 5);
        v18 = *((_QWORD *)this + 11);
        v20 = v27;
        v21 = *((_DWORD *)this + 12);
        v22 = *((_QWORD *)this + 2);
        v23 = *((_QWORD *)this + 8);
        v24 = (char *)this + 80;
        v19 = v12;
        v25 = this;
        v26 = a4;
        GangedImageList = CImagePrefetchWorkItem::CreateInstance((const struct IMAGE_PREFETCH_PARAMS *)&v14, a5);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v27);
    }
  }
  return (unsigned int)GangedImageList;
}
