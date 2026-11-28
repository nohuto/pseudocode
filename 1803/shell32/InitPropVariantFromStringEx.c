/*
 * XREFs of InitPropVariantFromStringEx @ 0x180052B94
 * Callers:
 *     ?GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180052D90 (-GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z @ 0x180194F24 (-_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z.c)
 *     AssocGetDetailsOfPropKeyEx @ 0x1801BC918 (AssocGetDetailsOfPropKeyEx.c)
 *     ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z @ 0x1801FCC14 (-_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z.c)
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18026A644 (-SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ReadProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z @ 0x18031DFF8 (-_ReadProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z @ 0x1803800B0 (-AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180098E2C (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z @ 0x1801886E4 (-TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z.c)
 *     ?TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z @ 0x180188864 (-TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z.c)
 *     ?_DupWideToAnsi@@YAJPEBGPEAPEAD@Z @ 0x18018D56C (-_DupWideToAnsi@@YAJPEBGPEAPEAD@Z.c)
 *     ?_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180190388 (-_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1801905A0 (-_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall InitPropVariantFromStringEx(unsigned __int16 *a1, __int64 a2, PROPVARIANT *a3)
{
  VARTYPE v4; // bp
  HRESULT v6; // ebx
  const OLECHAR *v7; // rcx
  BSTR v8; // rax
  unsigned __int64 v10; // rax
  int inited; // eax
  __int64 v12; // rax
  IStream *v13; // rax
  __int64 v14; // rcx
  IStream *v15; // r14
  GUID *v16; // rdx
  __int64 v17; // [rsp+20h] [rbp-68h]
  PROPVARIANT propvarSrc; // [rsp+30h] [rbp-58h] BYREF

  v4 = a2;
  v6 = -2147024809;
  switch ( (_WORD)a2 )
  {
    case 0x1F:
      v10 = -1LL;
      do
        ++v10;
      while ( a1[v10] );
      inited = _AllocStringWorker<CTCoAllocPolicy>((__int64)&a3->hVal.QuadPart, a2, a1, v10, v17, &a3->pszVal);
      goto LABEL_28;
    case 8:
      v7 = &pszStart;
      if ( a1 )
        v7 = a1;
      v8 = SysAllocString(v7);
      a3->hVal.QuadPart = (LONGLONG)v8;
      v6 = v8 == 0LL ? 0x8007000E : 0;
      goto LABEL_6;
    case 0x101F:
      inited = _InitPropVariantFromParsedString(a1, a3);
LABEL_28:
      v6 = inited;
      goto LABEL_6;
    case 0x1011:
      inited = _InitPropVariantFromParsedUI1String(a1, a3);
      goto LABEL_28;
    case 0x1E:
      inited = _DupWideToAnsi(a1, &a3->pszVal);
      goto LABEL_28;
  }
  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( !*a1 )
    goto LABEL_31;
  switch ( (unsigned __int16)a2 )
  {
    case 0xDu:
      goto LABEL_29;
    case 0x41u:
      v12 = -1LL;
      do
        ++v12;
      while ( a1[v12] );
      inited = TextToBlob2(a1, v12, &a3->blob);
      goto LABEL_28;
    case 0x42u:
    case 0x44u:
LABEL_29:
      v13 = SHCreateMemStream(0LL, 0x400u);
      v15 = v13;
      if ( !v13 )
      {
        v6 = -2147024882;
        goto LABEL_31;
      }
      v6 = TextToBinary(v14, a1, v13);
      if ( v6 >= 0 )
      {
        v16 = &GUID_00000000_0000_0000_c000_000000000046;
        if ( v4 != 13 )
          v16 = &GUID_0000000c_0000_0000_c000_000000000046;
        v6 = ((__int64 (__fastcall *)(IStream *, GUID *, LONGLONG *))v15->lpVtbl->QueryInterface)(
               v15,
               v16,
               &a3->hVal.QuadPart);
      }
      ((void (__fastcall *)(IStream *))v15->lpVtbl->Release)(v15);
      break;
    default:
      v6 = InitPropVariantFromString(a1, &propvarSrc);
      if ( v6 < 0 )
        goto LABEL_31;
      v6 = PropVariantChangeType(a3, &propvarSrc, 0, v4);
      PropVariantClear(&propvarSrc);
      break;
  }
LABEL_6:
  if ( v6 < 0 )
  {
LABEL_31:
    *(_QWORD *)&a3->vt = 0LL;
    a3->hVal.QuadPart = 0LL;
    a3->bstrblobVal.pData = 0LL;
    return (unsigned int)v6;
  }
  a3->vt = v4;
  return (unsigned int)v6;
}
