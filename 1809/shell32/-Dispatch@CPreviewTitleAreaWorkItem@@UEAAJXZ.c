/*
 * XREFs of ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x1803EBD10
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18008FFD8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800B7ECC (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0d @ 0x1801DB158 (McTemplateU0d.c)
 *     ?s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z @ 0x1803EB5C0 (-s_FillPreviewPaneCount@@YAJPEAVElement@DirectUI@@KKPEAVDUIXmlParser@2@@Z.c)
 *     ?_AddSpacer@CPreviewTitleAreaWorkItem@@IEAAJPEAVElement@DirectUI@@PEBGPEAVDUIXmlParser@3@@Z @ 0x1803EC660 (-_AddSpacer@CPreviewTitleAreaWorkItem@@IEAAJPEAVElement@DirectUI@@PEBGPEAVDUIXmlParser@3@@Z.c)
 *     ?_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z @ 0x1803EC720 (-_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaWorkItem::Dispatch(CPreviewTitleAreaWorkItem *this, __int64 a2, __int64 a3)
{
  int Site; // ebx
  DirectUI::Element *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rbx
  unsigned int v8; // r8d
  unsigned int v9; // eax
  CPreviewTitleAreaWorkItem *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  struct DirectUI::DUIXmlParser *v15; // [rsp+40h] [rbp-38h] BYREF
  void *ppv; // [rsp+48h] [rbp-30h] BYREF
  int v17; // [rsp+50h] [rbp-28h] BYREF
  DirectUI::Element *v18; // [rsp+58h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+60h] [rbp-18h] BYREF

  Site = -2147467259;
  v5 = (DirectUI::Element *)*((_QWORD *)this + 17);
  if ( v5 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0((__int64)v5, (__int64)&PreviewPane_MetadataExtractorDispatch_Start, a3);
      v5 = (DirectUI::Element *)*((_QWORD *)this + 17);
    }
    v19 = 0;
    v18 = v5;
    DirectUI::Element::StartDefer(v5, &v19);
    if ( *((_QWORD *)this + 10) )
    {
      DirectUI::Element::DestroyAll(*((DirectUI::Element **)this + 17), 1);
      Site = IUnknown_GetSite(
               (IUnknown *)((*((_QWORD *)this + 17) + 208LL) & -(__int64)(*((_QWORD *)this + 17) != 0LL)),
               &GUID_00000000_0000_0000_c000_000000000046,
               &ppv);
      if ( Site >= 0 )
      {
        Site = DUI_CreateParserFromResource(g_hinst, 0x41u, (enum DEVICE_SCALE_FACTOR)1, v6, 0LL, &v15);
        if ( Site >= 0 )
        {
          v7 = *((_QWORD *)this + 17);
          IUnknown_Set((IUnknown **)(v7 + 280), *((IUnknown **)this + 20));
          IUnknown_Set((IUnknown **)(v7 + 288), 0LL);
          Site = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 12) + 24LL))(
                   *((_QWORD *)this + 12),
                   &v17);
          if ( Site >= 0 )
          {
            v8 = *((_DWORD *)this + 43);
            if ( v8 == 1 )
            {
              v9 = CPreviewTitleAreaWorkItem::_AddTitle(
                     this,
                     *((_DWORD *)this + 22) != 0,
                     0,
                     v17,
                     L"PreviewTitle",
                     L"PreviewTitleControl",
                     L"PreviewTitleSpacer",
                     v15);
              CPreviewTitleAreaWorkItem::_AddTitle(
                this,
                *((_DWORD *)this + 22) > 1u,
                v9,
                v17,
                L"PreviewSubTitle",
                L"PreviewSubTitleControl",
                L"PreviewSubTitleSpacer",
                v15);
            }
            else
            {
              Site = s_FillPreviewPaneCount(*((struct DirectUI::Element **)this + 17), *((_DWORD *)this + 42), v8, v15);
              if ( Site >= 0 )
                CPreviewTitleAreaWorkItem::_AddSpacer(
                  v10,
                  *((struct DirectUI::Element **)this + 17),
                  L"PreviewSubTitleSpacer",
                  v15);
            }
          }
          DirectUI::DUIXmlParser::Destroy(v15);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v18);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0d(v11, &PreviewPane_UpdateSelection_Stop, *((unsigned int *)this + 42));
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(v12, (__int64)&PreviewPane_MetadataExtractorDispatch_Stop, v13);
    }
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v18);
  }
  return (unsigned int)Site;
}
