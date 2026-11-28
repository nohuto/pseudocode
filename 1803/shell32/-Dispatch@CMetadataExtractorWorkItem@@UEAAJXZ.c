/*
 * XREFs of ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x18037CB60
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180099A94 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18009B78C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ @ 0x1800DAF44 (-_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0d @ 0x180358AE4 (McTemplateU0d.c)
 *     ?_AddSaveCancel@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x18037D96C (-_AddSaveCancel@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_AddSpacer@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x18037DB10 (-_AddSpacer@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z @ 0x18037DB84 (-_AddTitle@CMetadataExtractorWorkItem@@IEAAKHKPEBG0PEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z @ 0x18037E39C (-_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x18037FB10 (-s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::Dispatch(CMetadataExtractorWorkItem *this)
{
  int Site; // ebx
  DirectUI::Element *v3; // rcx
  __int64 v4; // r9
  __int64 v5; // rbx
  bool v6; // zf
  signed int v7; // r8d
  int v8; // eax
  unsigned int i; // esi
  bool v10; // r9
  bool v11; // zf
  struct DirectUI::Element *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rcx
  struct DirectUI::DUIXmlParser *v16; // [rsp+30h] [rbp-78h] BYREF
  struct DirectUI::Element *v17; // [rsp+38h] [rbp-70h] BYREF
  void *ppv; // [rsp+40h] [rbp-68h] BYREF
  int v19; // [rsp+48h] [rbp-60h] BYREF
  DirectUI::Element *v20; // [rsp+50h] [rbp-58h] BYREF
  unsigned int v21; // [rsp+58h] [rbp-50h] BYREF
  struct _tagpropertykey v22; // [rsp+60h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+78h] [rbp-30h] BYREF

  Site = -2147467259;
  v3 = (DirectUI::Element *)*((_QWORD *)this + 18);
  if ( !v3 || *((_DWORD *)v3 + 64) == 1 )
    return (unsigned int)Site;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0((__int64)v3, &PreviewPane_MetadataExtractorDispatch_Start);
    v3 = (DirectUI::Element *)*((_QWORD *)this + 18);
  }
  v21 = 0;
  v20 = v3;
  DirectUI::Element::StartDefer(v3, &v21);
  if ( *((_QWORD *)this + 10) )
  {
    if ( (int)CPreviewMetadataInner::_ClearPreviewPane(*((CPreviewMetadataInner **)this + 18)) >= 0 )
    {
      Site = IUnknown_GetSite(
               (IUnknown *)((*((_QWORD *)this + 18) + 200LL) & -(__int64)(*((_QWORD *)this + 18) != 0LL)),
               &GUID_00000000_0000_0000_c000_000000000046,
               &ppv);
      if ( Site >= 0 )
      {
        Site = DUI_CreateParserFromResource(g_hinst, 8u, (enum DEVICE_SCALE_FACTOR)1, v4, &v16);
        if ( Site < 0 )
        {
LABEL_33:
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          goto LABEL_34;
        }
        v5 = *((_QWORD *)this + 18);
        IUnknown_Set((IUnknown **)(v5 + 280), *((IUnknown **)this + 21));
        IUnknown_Set((IUnknown **)(v5 + 288), 0LL);
        Site = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 12) + 24LL))(
                 *((_QWORD *)this + 12),
                 &v19);
        if ( Site >= 0 )
        {
          v6 = v19 == 0;
          if ( v19 > 0 )
          {
            v7 = CMetadataExtractorWorkItem::_AddTitle(
                   this,
                   *((_DWORD *)this + 22) != 0,
                   0,
                   L"PreviewMetadataTitle",
                   L"PreviewMetadataTitleControl",
                   v16);
            v8 = v19;
            if ( v7 < v19 )
            {
              for ( i = CMetadataExtractorWorkItem::_AddTitle(
                          this,
                          *((_DWORD *)this + 22) > 1u,
                          v7,
                          L"PreviewMetadataSubTitle",
                          L"PreviewMetadataSubTitleControl",
                          v16); ; ++i )
              {
                v8 = v19;
                if ( (int)i >= v19 )
                  break;
                if ( (*(int (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 12) + 32LL))(
                       *((_QWORD *)this + 12),
                       i,
                       &v22) >= 0
                  && (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, PROPVARIANT *, struct DirectUI::Element **))(**((_QWORD **)this + 10) + 72LL))(
                       *((_QWORD *)this + 10),
                       &v22,
                       &pvar,
                       &v17) >= 0 )
                {
                  if ( (_DWORD)v17 == 3 || *((_DWORD *)this + 29) == 1 )
                  {
                    v10 = 1;
                  }
                  else
                  {
                    v10 = 0;
                    *((_DWORD *)this + 30) = 1;
                  }
                  s_AddRow(
                    *((struct DirectUI::Element **)this + 18),
                    &v22,
                    &pvar,
                    v10,
                    v16,
                    *((_DWORD *)this + 45) > 1u);
                  PropVariantClear(&pvar);
                }
              }
            }
            v6 = v8 == 0;
          }
          if ( v6 )
          {
            v11 = *((_DWORD *)this + 45) == 0;
            if ( *((_DWORD *)this + 45) )
              goto LABEL_29;
            if ( !*((_DWORD *)this + 47) )
            {
              v12 = (struct DirectUI::Element *)*((_QWORD *)this + 18);
              v17 = 0LL;
              if ( (int)DirectUI::DUIXmlParser::CreateElement(v16, L"PreviewSelectionInvatation", 0LL, v12, 0LL, &v17) >= 0 )
                DirectUI::Element::Add(*((DirectUI::Element **)this + 18), v17);
            }
          }
        }
        v11 = *((_DWORD *)this + 45) == 0;
LABEL_29:
        if ( !v11 && *((_DWORD *)this + 30) )
          CMetadataExtractorWorkItem::_AddSaveCancel(this, v16);
        CMetadataExtractorWorkItem::_AddSpacer(this, v16);
        CMetadataExtractorWorkItem::_DisplayUSB3Info(this, v16);
        DirectUI::DUIXmlParser::Destroy(v16);
        goto LABEL_33;
      }
    }
  }
LABEL_34:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v20);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0d(v13, &PreviewPane_UpdateSelection_Stop, *((_DWORD *)this + 44));
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v14, &PreviewPane_MetadataExtractorDispatch_Stop);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v20);
  return (unsigned int)Site;
}
