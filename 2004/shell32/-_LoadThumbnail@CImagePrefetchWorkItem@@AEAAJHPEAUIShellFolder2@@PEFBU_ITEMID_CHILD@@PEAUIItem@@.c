/*
 * XREFs of ?_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@PEAPEAUISharedBitmap@@@Z @ 0x1802EC3C4
 * Callers:
 *     ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x1802EC9BC (-_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHCreateItemWithParent @ 0x1800671E0 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CacheItemOnShellItem@@YAJPEAUIUnknown@@PEAUIItem@@@Z @ 0x1802E9F34 (-CacheItemOnShellItem@@YAJPEAUIUnknown@@PEAUIItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImagePrefetchWorkItem::_LoadThumbnail(
        CImagePrefetchWorkItem *this,
        int a2,
        IShellFolder *a3,
        const ITEMIDLIST *a4,
        struct IItem *a5,
        struct ISharedBitmap **a6)
{
  HRESULT v8; // ebx
  int v9; // eax
  struct ISharedBitmap *v10; // rax
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  struct ISharedBitmap *v13; // [rsp+38h] [rbp-18h] BYREF
  struct IUnknown *ppvItem; // [rsp+40h] [rbp-10h] BYREF

  *a6 = 0LL;
  ppvItem = 0LL;
  v8 = SHCreateItemWithParent(0LL, a3, a4, &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc, (void **)&ppvItem);
  if ( v8 >= 0 )
  {
    CacheItemOnShellItem(ppvItem, (IUnknown *)a5);
    v13 = 0LL;
    LODWORD(v12) = a2;
    HIDWORD(v12) = a2;
    v8 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, _QWORD, struct ISharedBitmap **))ppvItem->lpVtbl[1].AddRef)(
           ppvItem,
           v12,
           (4 * (*((_DWORD *)this + 21) & 4)) | 9u,
           &v13);
    if ( v8 >= 0 )
    {
      if ( (*((_BYTE *)this + 84) & 4) == 0 )
      {
LABEL_9:
        if ( v8 >= 0 )
        {
          v10 = v13;
          v13 = 0LL;
          *a6 = v10;
        }
        goto LABEL_11;
      }
      v8 = ((__int64 (__fastcall *)(struct ISharedBitmap *, __int64 *))v13->lpVtbl->GetSize)(v13, &v12);
      if ( v8 >= 0 )
      {
        v9 = HIDWORD(v12);
        if ( (int)v12 > SHIDWORD(v12) )
          v9 = v12;
        if ( v9 < a2 )
          v8 = -2147467259;
        goto LABEL_9;
      }
    }
LABEL_11:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvItem);
  return (unsigned int)v8;
}
