/*
 * XREFs of ?_LoadThumbnail@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUIItem@@PEAPEAUISharedBitmap@@@Z @ 0x18025F0C0
 * Callers:
 *     ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x18025F630 (-_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x180039D10 (SHCreateItemWithParent.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CacheItemOnShellItem@@YAJPEAUIUnknown@@PEAUIItem@@@Z @ 0x18025CFE0 (-CacheItemOnShellItem@@YAJPEAUIUnknown@@PEAUIItem@@@Z.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::_LoadThumbnail(
        CImagePrefetchWorkItem *this,
        int a2,
        IShellFolder *a3,
        const ITEMIDLIST *a4,
        struct IItem *a5,
        struct ISharedBitmap **a6)
{
  HRESULT v8; // ebx
  int v9; // r8d
  struct IUnknownVtbl *lpVtbl; // rax
  int v11; // eax
  struct ISharedBitmap *v12; // rax
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  struct ISharedBitmap *v15; // [rsp+38h] [rbp-18h] BYREF
  struct IUnknown *ppvItem; // [rsp+40h] [rbp-10h] BYREF

  ppvItem = 0LL;
  *a6 = 0LL;
  v8 = SHCreateItemWithParent(0LL, a3, a4, &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc, (void **)&ppvItem);
  if ( v8 >= 0 )
  {
    CacheItemOnShellItem(ppvItem, (IUnknown *)a5);
    v15 = 0LL;
    v9 = *((_DWORD *)this + 21) & 4;
    LODWORD(v14) = a2;
    lpVtbl = ppvItem->lpVtbl;
    HIDWORD(v14) = a2;
    v8 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, _QWORD, struct ISharedBitmap **))lpVtbl[1].AddRef)(
           ppvItem,
           v14,
           (4 * v9) | 9u,
           &v15);
    if ( v8 >= 0 )
    {
      if ( (*((_BYTE *)this + 84) & 4) == 0 )
      {
LABEL_9:
        if ( v8 >= 0 )
        {
          v12 = v15;
          v15 = 0LL;
          *a6 = v12;
        }
        goto LABEL_11;
      }
      v8 = ((__int64 (__fastcall *)(struct ISharedBitmap *, __int64 *))v15->lpVtbl->GetSize)(v15, &v14);
      if ( v8 >= 0 )
      {
        v11 = HIDWORD(v14);
        if ( (int)v14 > SHIDWORD(v14) )
          v11 = v14;
        if ( v11 < a2 )
          v8 = -2147467259;
        goto LABEL_9;
      }
    }
LABEL_11:
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v15);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvItem);
  return (unsigned int)v8;
}
