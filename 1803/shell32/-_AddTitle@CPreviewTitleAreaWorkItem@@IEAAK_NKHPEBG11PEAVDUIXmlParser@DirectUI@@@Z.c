/*
 * XREFs of ?_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z @ 0x180380B04
 * Callers:
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x180380240 (-Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180098E00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?DecorateTypeValue@@YAJPEAUIPropertyStore@@AEBUtagPROPVARIANT@@PEAU2@@Z @ 0x18038016C (-DecorateTypeValue@@YAJPEAUIPropertyStore@@AEBUtagPROPVARIANT@@PEAU2@@Z.c)
 *     ?_AddSpacer@CPreviewTitleAreaWorkItem@@IEAAJPEAVElement@DirectUI@@PEBGPEAVDUIXmlParser@3@@Z @ 0x180380A60 (-_AddSpacer@CPreviewTitleAreaWorkItem@@IEAAJPEAVElement@DirectUI@@PEBGPEAVDUIXmlParser@3@@Z.c)
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z @ 0x180380CD0 (-_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAV.c)
 */

__int64 __fastcall CPreviewTitleAreaWorkItem::_AddTitle(
        __int64 this,
        char a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        struct DirectUI::DUIXmlParser *a8)
{
  unsigned int v8; // ebx
  __int64 v9; // rdi
  bool v10; // si
  int v11; // eax
  struct IPropertyStore *v12; // r9
  __int64 v13; // rcx
  __int128 v14; // xmm0
  struct IPropertyStore *v16; // [rsp+30h] [rbp-59h] BYREF
  PROPVARIANT v17; // [rsp+38h] [rbp-51h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v19[8]; // [rsp+68h] [rbp-21h] BYREF
  struct _tagpropertykey v20; // [rsp+70h] [rbp-19h] BYREF

  v8 = a3;
  v9 = this;
  v10 = 0;
  if ( !a2
    || a3 >= a4
    || (*(int (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**(_QWORD **)(this + 96) + 32LL))(
         *(_QWORD *)(this + 96),
         a3,
         &v20) < 0 )
  {
    goto LABEL_15;
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, struct _tagpropertykey *, PROPVARIANT *, _BYTE *))(**(_QWORD **)(v9 + 80)
                                                                                            + 72LL))(
          *(_QWORD *)(v9 + 80),
          &v20,
          &pvar,
          v19);
  this = 1LL;
  if ( v11 >= 0 )
  {
    if ( (unsigned int)operator==((__int64)&v20, (__int64)&PKEY_ItemTypeText) )
    {
      v13 = *(_QWORD *)(v9 + 160);
      v16 = v12;
      if ( (*(int (__fastcall **)(__int64, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)v13 + 32LL))(
             v13,
             96LL,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v16) >= 0 )
      {
        memset(&v17, 0, sizeof(v17));
        if ( (int)DecorateTypeValue(v16, &pvar, &v17) >= 0
          && PropVariantClear(&pvar) >= 0
          && PropVariantClear(&pvar) >= 0 )
        {
          v14 = *(_OWORD *)&v17.vt;
          v17.vt = 0;
          *(_OWORD *)&pvar.vt = v14;
          pvar.bstrblobVal.pData = v17.bstrblobVal.pData;
        }
        PropVariantClear(&v17);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v16);
    }
    v10 = CPreviewTitleAreaWorkItem::_AddTitleRow((CPreviewTitleAreaWorkItem *)v9, &v20, &pvar, a5, a6, a8) >= 0;
    PropVariantClear(&pvar);
    this = 1LL;
  }
  ++v8;
  if ( !v10 )
LABEL_15:
    CPreviewTitleAreaWorkItem::_AddSpacer(
      (CPreviewTitleAreaWorkItem *)this,
      *(struct DirectUI::Element **)(v9 + 136),
      a7,
      a8);
  return v8;
}
