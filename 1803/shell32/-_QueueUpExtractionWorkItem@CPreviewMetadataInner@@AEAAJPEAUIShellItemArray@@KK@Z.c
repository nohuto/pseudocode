/*
 * XREFs of ?_QueueUpExtractionWorkItem@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x18037F688
 * Callers:
 *     ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18037D1B0 (-OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x18037EBF8 (-_FillPreviewPane@CPreviewMetadataInner@@AEAAJPEAUIShellItemArray@@KK@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800682CC (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x180084994 (--0CFrameWorkItem@@QEAA@XZ.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x18009FF28 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SetInfo@CMetadataExtractorWorkItem@@QEAAJPEAVCPreviewMetadataInner@@HPEBG1PEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@HH@Z @ 0x18037D44C (-SetInfo@CMetadataExtractorWorkItem@@QEAAJPEAVCPreviewMetadataInner@@HPEBG1PEAUIPropertyStoreCac.c)
 *     ?_EnsureNullSelectCache@CPreviewMetadataInner@@AEAAHPEAUIFrameTaskManager@@@Z @ 0x18037E4A4 (-_EnsureNullSelectCache@CPreviewMetadataInner@@AEAAHPEAUIFrameTaskManager@@@Z.c)
 *     ?_GetNullSelectPropLists@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z @ 0x18037EDEC (-_GetNullSelectPropLists@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z.c)
 */

__int64 __fastcall CPreviewMetadataInner::_QueueUpExtractionWorkItem(
        CPreviewMetadataInner *this,
        IUnknown *a2,
        unsigned int a3,
        unsigned int a4)
{
  struct IFrameTaskManager *v8; // rdx
  signed int NullSelectPropLists; // esi
  CFrameWorkItem *v10; // rax
  CFrameWorkItem *v11; // rdi
  int v12; // ecx
  BOOL v13; // eax
  LPVOID pv; // [rsp+60h] [rbp-48h] BYREF
  unsigned __int16 *v16; // [rsp+68h] [rbp-40h] BYREF
  void *v17; // [rsp+70h] [rbp-38h] BYREF

  NullSelectPropLists = IUnknown_QueryServiceObject(
                          *((struct IUnknown **)this + 26),
                          &IID_IFrameManager,
                          &OID_FrameTaskManager,
                          &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                          &v17);
  if ( NullSelectPropLists >= 0 )
  {
    if ( (unsigned int)CPreviewMetadataInner::_EnsureNullSelectCache(this, v8) )
    {
      v10 = (CFrameWorkItem *)DirectUI::HAllocAndZero((DirectUI *)0xC0);
      v11 = v10;
      if ( v10 )
      {
        memset_0(v10, 0, 0xC0uLL);
        CFrameWorkItem::CFrameWorkItem(v11);
        *(_QWORD *)v11 = &CMetadataExtractorWorkItem::`vftable';
        *((_QWORD *)v11 + 8) = 0LL;
        *((_QWORD *)v11 + 9) = 0LL;
      }
      else
      {
        v11 = 0LL;
      }
      NullSelectPropLists = v11 == 0LL ? 0x8007000E : 0;
      if ( v11 )
      {
        NullSelectPropLists = CPreviewMetadataInner::_GetNullSelectPropLists(this, (unsigned __int16 **)&pv, &v16);
        if ( NullSelectPropLists >= 0 )
        {
          v12 = *((_DWORD *)this + 90);
          v13 = v12 && !a4;
          NullSelectPropLists = CMetadataExtractorWorkItem::SetInfo(
                                  v11,
                                  this,
                                  *((_DWORD *)this + 75),
                                  v16,
                                  (const unsigned __int16 *)pv,
                                  *((struct IPropertyStoreCache **)this + 43),
                                  a2,
                                  a3,
                                  a4,
                                  *((struct IUnknown **)this + 26),
                                  v13,
                                  v12);
          if ( NullSelectPropLists >= 0 )
          {
            NullSelectPropLists = (*(__int64 (__fastcall **)(void *, CFrameWorkItem *, void *, __int64))(*(_QWORD *)v17 + 24LL))(
                                    v17,
                                    v11,
                                    &TOID_PreviewPropertyTask,
                                    1LL);
            if ( NullSelectPropLists >= 0 )
            {
              SafeRelease<IUpdatableItemSet>((__int64 *)this + 44);
              *((_QWORD *)this + 44) = v11;
              (*(void (__fastcall **)(CFrameWorkItem *))(*(_QWORD *)v11 + 8LL))(v11);
            }
          }
          CoTaskMemFree(pv);
          CoTaskMemFree(v16);
        }
        (*(void (__fastcall **)(CFrameWorkItem *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      if ( NullSelectPropLists < 0 )
      {
        *((_DWORD *)this + 85) = -1;
        SafeRelease<IShellFolder3>((__int64 *)this + 43);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)NullSelectPropLists;
}
