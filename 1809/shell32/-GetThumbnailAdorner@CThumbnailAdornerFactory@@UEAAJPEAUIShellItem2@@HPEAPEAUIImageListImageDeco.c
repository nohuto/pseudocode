/*
 * XREFs of ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180022260
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z @ 0x1800225E4 (-CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x1800226A8 (-_BuildGeneralAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImage.c)
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x180022888 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     IPropertyStore_GetString @ 0x1800229C0 (IPropertyStore_GetString.c)
 *     ?_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDecorator@@@Z @ 0x180022A3C (-_BuildAttributeAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEAPEAUIImageListImageDe.c)
 *     ?SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180022B54 (-SHGetTargetItem@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     Shell_GetCachedImageIndexW @ 0x180058AB0 (Shell_GetCachedImageIndexW.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x180059740 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     ?GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z @ 0x1800887F4 (-GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z.c)
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x180088AAC (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z @ 0x18042DCA4 (-CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CThumbnailAdornerFactory::GetThumbnailAdorner(
        CThumbnailAdornerFactory *this,
        struct IShellItem *a2,
        int a3,
        struct IImageListImageDecorator **a4)
{
  struct IShellItem2 *v4; // rdi
  CThumbnailAdornerFactory *v8; // rcx
  int Instance; // ebx
  const struct _GUID *v10; // r9
  struct IShellItem2 v11; // rax
  HRESULT (__stdcall *GetPropertyStore)(IShellItem2 *, GETPROPERTYSTOREFLAGS, const IID *const, void **); // rax
  CachedShellState *v13; // rax
  CThumbnailAdornerFactory *v14; // rcx
  const struct _GUID *v15; // r9
  struct IImageListImageDecorator *v16; // rdx
  void *v17; // rcx
  struct IImageListImageDecorator *v18; // rcx
  int CachedImageIndexW; // eax
  __int64 v21; // r8
  const struct _GUID *v22; // r9
  struct SHELLSTATEW v23; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  struct IImageListImageDecorator *v26; // [rsp+60h] [rbp-A0h] BYREF
  struct IImageListImageDecorator *v27; // [rsp+68h] [rbp-98h] BYREF
  struct IImageListImageDecorator *v28; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+78h] [rbp-88h] BYREF
  struct IShellItem2 *v30; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v31[8]; // [rsp+88h] [rbp-78h] BYREF
  struct _SHSTOCKICONINFO v32; // [rsp+90h] [rbp-70h] BYREF

  *a4 = 0LL;
  v4 = (struct IShellItem2 *)a2;
  v30 = 0LL;
  if ( SHGetTargetItem(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v30) >= 0 )
    v4 = v30;
  v26 = 0LL;
  CThumbnailAdornerFactory::_BuildAttributeAdorner(v8, v4, &v26);
  Instance = 1;
  if ( ((unsigned int (__fastcall *)(struct IShellItem2 *, __int64, _BYTE *))v4->lpVtbl->GetAttributes)(
         v4,
         0x20000000LL,
         v31) == 1 )
  {
    v11.lpVtbl = v4->lpVtbl;
    if ( a3 )
    {
      if ( ((int (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, int *))v11.lpVtbl->GetInt32)(
             v4,
             &PKEY_PerceivedType,
             &v24) >= 0
        && v24 == 4 )
      {
        v32.cbSize = 544;
        memset_0(&v32.hIcon, 0, 0x218uLL);
        if ( (int)GetShellIconLocation(SIID_CLUSTEREDDRIVE|SIID_RECYCLERFULL|SIID_APPLICATION, &v32) >= 0 )
        {
          CachedImageIndexW = Shell_GetCachedImageIndexW(v32.szPath, v32.iIcon, 0);
          if ( CachedImageIndexW > 0 )
          {
            pv = 0LL;
            if ( (int)CIconOverlayAdorner::CreateInstance((unsigned int)CachedImageIndexW, 1LL, v21, &pv) >= 0 )
              Instance = CThumbnailAdorner::CreateInstance(
                           0LL,
                           (struct IImageListImageDecorator *)pv,
                           v26,
                           v22,
                           (void **)a4);
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&pv);
          }
        }
      }
    }
    else
    {
      GetPropertyStore = v11.lpVtbl->GetPropertyStore;
      v29 = 0LL;
      Instance = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, GUID *, __int64 *))GetPropertyStore)(
                   v4,
                   8LL,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v29);
      if ( Instance >= 0 )
      {
        pv = 0LL;
        if ( (int)IPropertyStore_GetString(v29, &PKEY_ItemType, &pv) < 0 )
        {
          Instance = 1;
        }
        else
        {
          v24 = 0;
          AcquireSRWLockShared(&g_srwCachedShellState);
          v13 = CachedShellState::Get(&v24);
          CachedShellState::GetSetSettings(v13, &v23, 0x2000000u, 0, v24);
          ReleaseSRWLockShared(&g_srwCachedShellState);
          v28 = 0LL;
          CThumbnailAdornerFactory::_BuildGeneralAdorner(this, v4, (const unsigned __int16 *)pv, &v28);
          v16 = 0LL;
          v27 = 0LL;
          if ( (*((_BYTE *)&v23 + 28) & 0x20) != 0 )
          {
            CThumbnailAdornerFactory::_BuildTypeOverlayAdorner(v14, v4, (const unsigned __int16 *)pv, &v27);
            v16 = v27;
          }
          Instance = CThumbnailAdorner::CreateInstance(v28, v16, v26, v15, (void **)a4);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v27);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v28);
        }
        v17 = pv;
        pv = 0LL;
        CoTaskMemFree(v17);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v29);
    }
  }
  else
  {
    if ( !v26 )
      goto LABEL_14;
    Instance = CThumbnailAdorner::CreateInstance(0LL, 0LL, v26, v10, (void **)a4);
  }
  v18 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)v18 + 16LL))(v18);
  }
LABEL_14:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v30);
  return (unsigned int)Instance;
}
