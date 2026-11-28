/*
 * XREFs of SHGetImageList @ 0x18005FCF0
 * Callers:
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18005C980 (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z @ 0x1800A35E0 (-v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z.c)
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x1800A587C (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1800BB1E8 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x1800D8964 (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x1800DBE8C (-Init@CGetFileOrIconInfo@@QEAAJI@Z.c)
 *     GetStockIconIndexAndSystemIL @ 0x1801AC954 (GetStockIconIndexAndSystemIL.c)
 *     CreateBitmapFromIcon @ 0x1801DFCA8 (CreateBitmapFromIcon.c)
 *     ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180201774 (-_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?ForceImagePresent@CPrivateIconSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x18021DE20 (-ForceImagePresent@CPrivateIconSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x18021E534 (-InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x18021F5FC (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x18038C26C (-_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1803C25D0 (-Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x18046E758 (-RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z.c)
 *     GetIconFromItem @ 0x1804801AC (GetIconFromItem.c)
 *     ?_UpdateIconSize@CSFToolbar@@MEAAHIH@Z @ 0x18049E290 (-_UpdateIconSize@CSFToolbar@@MEAAHIH@Z.c)
 * Callees:
 *     FileIconInit @ 0x18008E9E0 (FileIconInit.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18008EF2C (-_IsSHILInited@@YAHXZ.c)
 *     _GetProcFromComCtl32 @ 0x1800A6F54 (_GetProcFromComCtl32.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHGetImageList(int iImageList, const IID *const riid, void **ppvObj)
{
  __int64 v5; // rdi
  _RTL_CRITICAL_SECTION *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(GUID *, _QWORD, GUID *, __int64 (__fastcall ****)(__int64, GUID *, __int64 *)); // rax
  HRESULT v10; // ebx
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 (__fastcall **v15)(__int64, GUID *, __int64 *); // rbx
  _DWORD *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v19; // edi
  __int64 v20; // rbx
  _RTL_CRITICAL_SECTION *v21; // rax
  __int64 v23; // rax
  _DWORD *v24; // rbx
  __int64 (__fastcall ***v25)(__int64, GUID *, __int64 *); // [rsp+40h] [rbp-78h] BYREF
  __int64 v26; // [rsp+48h] [rbp-70h] BYREF
  _QWORD v27[6]; // [rsp+50h] [rbp-68h] BYREF

  *ppvObj = 0LL;
  v5 = iImageList;
  if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
  {
    v24 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
    if ( GetCurrentThreadId() != *v24 )
    {
      FileIconInit(1LL);
      if ( !(unsigned int)_IsSHILInited() )
        return -2147024882;
    }
  }
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v6);
  if ( (_DWORD)v5 == -1 )
  {
    *ppvObj = 0LL;
    v9 = (__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 (__fastcall ****)(__int64, GUID *, __int64 *)))qword_1805F9948;
    if ( qword_1805F9948 == -1 )
    {
      GetProcFromComCtl32(&qword_1805F9948, "ImageList_CoCreateInstance");
      v9 = (__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 (__fastcall ****)(__int64, GUID *, __int64 *)))qword_1805F9948;
    }
    if ( v9 )
      v10 = v9(&CLSID_GangImageList, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v25);
    else
      v10 = -2147467259;
    if ( v10 >= 0 )
    {
      v11 = Global_WindowsStorage_Untyped_rgshil(v8, v7);
      v14 = Global_WindowsStorage_Untyped_rgshil(v13, v12);
      v15 = *v25;
      v16 = (_DWORD *)Global_WindowsStorage_ccIcon();
      v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), _QWORD, _QWORD, _QWORD, _DWORD, int))v15[41])(
              v25,
              *(unsigned int *)(v14 + 48),
              *(unsigned int *)(v11 + 52),
              *v16 | 0x20001u,
              0,
              32);
      if ( v10 >= 0 )
      {
        v10 = (**v25)((__int64)v25, &GUID_5a849419_bda3_4a7a_8e89_115f51917094, &v26);
        if ( v10 >= 0 )
        {
          v19 = 0;
          v20 = 0LL;
          do
          {
            ++v19;
            v18 = *(_QWORD *)(v20 * 8 + Global_WindowsStorage_Untyped_rgshil(v18, v17));
            v27[v20++] = v18;
          }
          while ( v19 < 6 );
          v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v26 + 24LL))(v26, 6LL, v27);
          if ( v10 >= 0 )
            v10 = (**(__int64 (__fastcall ***)(__int64, const IID *const, void **))v26)(v26, riid, ppvObj);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
      }
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v25)[2])(v25);
    }
  }
  else if ( (unsigned int)v5 > 5 )
  {
    v10 = -2147024809;
  }
  else
  {
    _mm_lfence();
    v23 = Global_WindowsStorage_Untyped_rgshil(v8, v7);
    v10 = (***(__int64 (__fastcall ****)(_QWORD, const IID *const, void **))(v23 + 8 * v5))(
            *(_QWORD *)(v23 + 8 * v5),
            riid,
            ppvObj);
  }
  v21 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v21);
  return v10;
}
