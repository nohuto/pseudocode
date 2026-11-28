/*
 * XREFs of ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x1803E7F00
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18008FFD8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800B7ECC (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ @ 0x1800E5B74 (-_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0d @ 0x1801DB158 (McTemplateU0d.c)
 *     ?_AddSaveCancel@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x1803E8E20 (-_AddSaveCancel@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_AddSpacer@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x1803E9020 (-_AddSpacer@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z @ 0x1803E90A8 (-_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z @ 0x1803E9958 (-_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x1803EB2F8 (-s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::Dispatch(CMetadataExtractorWorkItem *this, __int64 a2, __int64 a3)
{
  int Site; // ebx
  DirectUI::Element *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rbx
  bool v8; // zf
  signed int v9; // r8d
  int v10; // eax
  unsigned int i; // esi
  bool v12; // r9
  bool v13; // zf
  struct DirectUI::Element *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  struct DirectUI::DUIXmlParser *v19; // [rsp+30h] [rbp-78h] BYREF
  struct DirectUI::Element *v20; // [rsp+38h] [rbp-70h] BYREF
  void *ppv; // [rsp+40h] [rbp-68h] BYREF
  int v22; // [rsp+48h] [rbp-60h] BYREF
  DirectUI::Element *v23; // [rsp+50h] [rbp-58h] BYREF
  unsigned int v24; // [rsp+58h] [rbp-50h] BYREF
  struct _tagpropertykey v25; // [rsp+60h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+78h] [rbp-30h] BYREF

  Site = -2147467259;
  v5 = (DirectUI::Element *)*((_QWORD *)this + 18);
  if ( !v5 || *((_DWORD *)v5 + 66) == 1 )
    return (unsigned int)Site;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0((__int64)v5, (__int64)&PreviewPane_MetadataExtractorDispatch_Start, a3);
    v5 = (DirectUI::Element *)*((_QWORD *)this + 18);
  }
  v24 = 0;
  v23 = v5;
  DirectUI::Element::StartDefer(v5, &v24);
  if ( *((_QWORD *)this + 10) )
  {
    if ( (int)CPreviewMetadataInner::_ClearPreviewPane(*((CPreviewMetadataInner **)this + 18)) >= 0 )
    {
      Site = IUnknown_GetSite(
               (IUnknown *)((*((_QWORD *)this + 18) + 208LL) & -(__int64)(*((_QWORD *)this + 18) != 0LL)),
               &GUID_00000000_0000_0000_c000_000000000046,
               &ppv);
      if ( Site >= 0 )
      {
        Site = DUI_CreateParserFromResource(g_hinst, 8u, (enum DEVICE_SCALE_FACTOR)1, v6, 0LL, &v19);
        if ( Site < 0 )
        {
LABEL_33:
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          goto LABEL_34;
        }
        v7 = *((_QWORD *)this + 18);
        IUnknown_Set((IUnknown **)(v7 + 288), *((IUnknown **)this + 21));
        IUnknown_Set((IUnknown **)(v7 + 296), 0LL);
        Site = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 12) + 24LL))(
                 *((_QWORD *)this + 12),
                 &v22);
        if ( Site >= 0 )
        {
          v8 = v22 == 0;
          if ( v22 > 0 )
          {
            v9 = CMetadataExtractorWorkItem::_AddTitle(
                   this,
                   *((_DWORD *)this + 22) != 0,
                   0,
                   L"PreviewMetadataTitle",
                   L"PreviewMetadataTitleControl",
                   v19);
            v10 = v22;
            if ( v9 < v22 )
            {
              for ( i = CMetadataExtractorWorkItem::_AddTitle(
                          this,
                          *((_DWORD *)this + 22) > 1u,
                          v9,
                          L"PreviewMetadataSubTitle",
                          L"PreviewMetadataSubTitleControl",
                          v19); ; ++i )
              {
                v10 = v22;
                if ( (int)i >= v22 )
                  break;
                if ( (*(int (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 12) + 32LL))(
                       *((_QWORD *)this + 12),
                       i,
                       &v25) >= 0
                  && (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, PROPVARIANT *, struct DirectUI::Element **))(**((_QWORD **)this + 10) + 72LL))(
                       *((_QWORD *)this + 10),
                       &v25,
                       &pvar,
                       &v20) >= 0 )
                {
                  if ( (_DWORD)v20 == 3 || *((_DWORD *)this + 29) == 1 )
                  {
                    v12 = 1;
                  }
                  else
                  {
                    v12 = 0;
                    *((_DWORD *)this + 30) = 1;
                  }
                  s_AddRow(
                    *((struct DirectUI::Element **)this + 18),
                    &v25,
                    &pvar,
                    v12,
                    v19,
                    *((_DWORD *)this + 45) > 1u);
                  PropVariantClear(&pvar);
                }
              }
            }
            v8 = v10 == 0;
          }
          if ( v8 )
          {
            v13 = *((_DWORD *)this + 45) == 0;
            if ( *((_DWORD *)this + 45) )
              goto LABEL_29;
            if ( !*((_DWORD *)this + 47) )
            {
              v14 = (struct DirectUI::Element *)*((_QWORD *)this + 18);
              v20 = 0LL;
              if ( (int)DirectUI::DUIXmlParser::CreateElement(v19, L"PreviewSelectionInvatation", 0LL, v14, 0LL, &v20) >= 0 )
                DirectUI::Element::Add(*((DirectUI::Element **)this + 18), v20);
            }
          }
        }
        v13 = *((_DWORD *)this + 45) == 0;
LABEL_29:
        if ( !v13 && *((_DWORD *)this + 30) )
          CMetadataExtractorWorkItem::_AddSaveCancel(this, v19);
        CMetadataExtractorWorkItem::_AddSpacer(this, v19);
        CMetadataExtractorWorkItem::_DisplayUSB3Info(this, v19);
        DirectUI::DUIXmlParser::Destroy(v19);
        goto LABEL_33;
      }
    }
  }
LABEL_34:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v23);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0d(v15, &PreviewPane_UpdateSelection_Stop, *((unsigned int *)this + 44));
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v16, (__int64)&PreviewPane_MetadataExtractorDispatch_Stop, v17);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v23);
  return (unsigned int)Site;
}
