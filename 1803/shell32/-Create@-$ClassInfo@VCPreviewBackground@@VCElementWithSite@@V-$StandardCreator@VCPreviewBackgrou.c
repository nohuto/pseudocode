/*
 * XREFs of ?Create@?$ClassInfo@VCPreviewBackground@@VCElementWithSite@@V?$StandardCreator@VCPreviewBackground@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x180089498
 * Callers:
 *     ?Register@?$ClassInfo@VCPreviewBackground@@VCElementWithSite@@V?$StandardCreator@VCPreviewBackground@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18009EAAC (-Register@-$ClassInfo@VCPreviewBackground@@VCElementWithSite@@V-$StandardCreator@VCPreviewBackgr.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$HDelete@V?$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V?$StandardCreator@VCSaveDialogPreviewMetadataInner@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V?$StandardCreator@VCSaveDialogPreviewMetadataInner@@@DirectUI@@@0@@Z @ 0x1800923A4 (--$HDelete@V-$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V-$StandardCre.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CPreviewBackground,CElementWithSite,DirectUI::StandardCreator<CPreviewBackground>>::Create(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        DirectUI::ClassInfoBase **a6)
{
  DirectUI::ClassInfoBase *v6; // rax
  DirectUI::ClassInfoBase *v7; // rbx
  int v8; // edi

  *a6 = 0LL;
  v6 = (DirectUI::ClassInfoBase *)DirectUI::HAllocAndZero((DirectUI *)0x10);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::ClassInfoBase::ClassInfoBase(v6);
    *(_QWORD *)v7 = &DirectUI::ClassInfo<CPreviewBackground,CElementWithSite,DirectUI::StandardCreator<CPreviewBackground>>::`vftable';
    v8 = DirectUI::ClassInfoBase::Initialize(
           v7,
           (HINSTANCE)&_ImageBase,
           L"PreviewBackground",
           0,
           (const struct DirectUI::PropertyInfo *const *)&off_1804ED880,
           1u);
    if ( v8 < 0 )
      DirectUI::HDelete<DirectUI::ClassInfo<CSaveDialogPreviewMetadataInner,CPreviewMetadataInner,DirectUI::StandardCreator<CSaveDialogPreviewMetadataInner>>>(v7);
    else
      *a6 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
