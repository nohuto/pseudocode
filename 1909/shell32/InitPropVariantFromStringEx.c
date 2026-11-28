/*
 * XREFs of InitPropVariantFromStringEx @ 0x180047BD8
 * Callers:
 *     ?GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800AF040 (-GetValue@CVersionPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z @ 0x1801DD008 (-_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z.c)
 *     AssocGetDetailsOfPropKeyEx @ 0x180206B34 (AssocGetDetailsOfPropKeyEx.c)
 *     ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z @ 0x18024ABD4 (-_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z.c)
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802C8588 (-SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ReadProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z @ 0x1803862B0 (-_ReadProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z @ 0x1803EADF0 (-AppendTextToPropertyVariantLocalized@@YAJPEBG0AEBUtagPROPVARIANT@@PEAU1@@Z.c)
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x180047C5C (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800C2A30 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z @ 0x1801D0170 (-TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z.c)
 *     ?TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z @ 0x1801D030C (-TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z.c)
 *     ?_DupWideToAnsi@@YAJPEBGPEAPEAD@Z @ 0x1801D5678 (-_DupWideToAnsi@@YAJPEBGPEAPEAD@Z.c)
 *     ?_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1801D8614 (-_InitPropVariantFromParsedString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1801D8870 (-_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall InitPropVariantFromStringEx(unsigned __int16 *a1, VARTYPE a2, PROPVARIANT *a3)
{
  HRESULT v6; // ebx
  int inited; // eax
  __int64 v9; // rax
  __int64 v10; // rax
  IStream *v11; // rax
  __int64 v12; // rcx
  IStream *v13; // r14
  GUID *v14; // rdx
  PROPVARIANT propvarSrc; // [rsp+30h] [rbp-58h] BYREF

  v6 = -2147024809;
  switch ( a2 )
  {
    case 0x1Fu:
      v9 = -1LL;
      do
        ++v9;
      while ( a1[v9] );
      inited = _AllocStringWorker<CTCoAllocPolicy>((int)a3 + 8, a2, (_DWORD)a1, v9);
      goto LABEL_4;
    case 8u:
      inited = SHSysAllocString(a1, &a3->bstrVal);
LABEL_4:
      v6 = inited;
      goto LABEL_5;
    case 0x101Fu:
      inited = _InitPropVariantFromParsedString(a1, a3);
      goto LABEL_4;
    case 0x1011u:
      inited = _InitPropVariantFromParsedUI1String(a1, a3);
      goto LABEL_4;
    case 0x1Eu:
      inited = _DupWideToAnsi(a1, &a3->pszVal);
      goto LABEL_4;
  }
  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( !*a1 )
    goto LABEL_29;
  switch ( a2 )
  {
    case 0xDu:
      goto LABEL_27;
    case 0x41u:
      v10 = -1LL;
      do
        ++v10;
      while ( a1[v10] );
      inited = TextToBlob2(a1, v10, &a3->blob);
      goto LABEL_4;
    case 0x42u:
    case 0x44u:
LABEL_27:
      v11 = SHCreateMemStream(0LL, 0x400u);
      v13 = v11;
      if ( !v11 )
      {
        v6 = -2147024882;
        goto LABEL_29;
      }
      v6 = TextToBinary(v12, a1, v11);
      if ( v6 >= 0 )
      {
        v14 = &GUID_00000000_0000_0000_c000_000000000046;
        if ( a2 != 13 )
          v14 = &GUID_0000000c_0000_0000_c000_000000000046;
        v6 = ((__int64 (__fastcall *)(IStream *, GUID *, LONGLONG *))v13->lpVtbl->QueryInterface)(
               v13,
               v14,
               &a3->hVal.QuadPart);
      }
      ((void (__fastcall *)(IStream *))v13->lpVtbl->Release)(v13);
      break;
    default:
      v6 = InitPropVariantFromString(a1, &propvarSrc);
      if ( v6 < 0 )
        goto LABEL_29;
      v6 = PropVariantChangeType(a3, &propvarSrc, 0, a2);
      PropVariantClear(&propvarSrc);
      break;
  }
LABEL_5:
  if ( v6 < 0 )
  {
LABEL_29:
    *(_QWORD *)&a3->vt = 0LL;
    a3->hVal.QuadPart = 0LL;
    a3->bstrblobVal.pData = 0LL;
    return (unsigned int)v6;
  }
  a3->vt = a2;
  return (unsigned int)v6;
}
