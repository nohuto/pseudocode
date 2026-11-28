/*
 * XREFs of ??1CImagePrefetchWorkItem@@EAE@XZ @ 0x69B0A41C
 * Callers:
 *     ??_GCImagePrefetchWorkItem@@EAEPAXI@Z @ 0x69B0A5B0 (--_GCImagePrefetchWorkItem@@EAEPAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CItemThumbnail@@UAGKXZ @ 0x698CDE40 (-Release@CItemThumbnail@@UAGKXZ.c)
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CImagePrefetchWorkItem::~CImagePrefetchWorkItem(CImagePrefetchWorkItem *this)
{
  CItemThumbnail *v2; // eax
  int v3; // ecx
  void *v4; // [esp-4h] [ebp-1Ch]

  v4 = (void *)*((_DWORD *)this + 10);
  *(_DWORD *)this = &CImagePrefetchWorkItem::`vftable';
  CoTaskMemFree(v4);
  if ( *((_DWORD *)this + 11) )
  {
    DSA_DestroyCallback(*((HDSA *)this + 11), ITEM_IMAGE_RESULT::DestroyCB, 0);
    *((_DWORD *)this + 11) = 0;
  }
  v2 = (CItemThumbnail *)*((_DWORD *)this + 31);
  *((_DWORD *)this + 31) = 0;
  if ( v2 )
    CItemThumbnail::Release(v2);
  v3 = *((_DWORD *)this + 32);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), *((_DWORD *)this + 32));
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 14);
  *(_DWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
}
