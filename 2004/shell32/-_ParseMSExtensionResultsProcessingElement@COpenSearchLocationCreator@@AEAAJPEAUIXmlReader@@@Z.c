/*
 * XREFs of ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1804F4D40
 * Callers:
 *     ?_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1804F4B6C (-_ParseMSExtensionElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DPA_InsertPtr @ 0x180090A30 (DPA_InsertPtr.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AB168 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x180491458 (-ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 *     ?GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804F3EA0 (-GetXP_Map_PropertyDefaultValues@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804F4004 (-GetXP_Map_PropertyMapList@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_GetElementText@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@PEAPEAG@Z @ 0x1804F48E4 (-_GetElementText@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@PEAPEAG@Z.c)
 *     ?s_CreateInstance@COpenSearchXmlFragment@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1804F5CEC (-s_CreateInstance@COpenSearchXmlFragment@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall COpenSearchLocationCreator::_ParseMSExtensionResultsProcessingElement(
        HDPA *this,
        struct IXmlReader *a2)
{
  const WCHAR *v4; // rax
  WCHAR *v5; // rsi
  __int64 *v6; // rbx
  int XP_Map_PropertyDefaultValues; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  const struct _GUID *v11; // rcx
  __int64 v12; // rdx
  const struct _GUID *v13; // rcx
  __int64 v14; // rdx
  COpenSearchLocationCreator *v15; // rcx
  OLECHAR *v16; // rcx
  void *v17; // rcx
  __int64 v19; // [rsp+20h] [rbp-60h]
  struct XMLPROP_ITEM *v20; // [rsp+30h] [rbp-50h] BYREF
  struct XMLPROP_ITEM *v21; // [rsp+38h] [rbp-48h] BYREF
  LPCWSTR pszStr1; // [rsp+40h] [rbp-40h] BYREF
  LPCWSTR v23; // [rsp+48h] [rbp-38h] BYREF
  PCWSTR psz1; // [rsp+50h] [rbp-30h] BYREF
  LPCOLESTR strIn; // [rsp+58h] [rbp-28h] BYREF
  VARIANT_BOOL pboolOut[2]; // [rsp+60h] [rbp-20h] BYREF
  int v27; // [rsp+64h] [rbp-1Ch] BYREF
  WCHAR *v28; // [rsp+68h] [rbp-18h]

  v4 = (const WCHAR *)operator new(0x20uLL);
  v5 = (WCHAR *)v4;
  v23 = v4;
  if ( v4 )
  {
    *(_QWORD *)v4 = 0LL;
    *((_QWORD *)v4 + 1) = 0LL;
    *((_QWORD *)v4 + 2) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = (__int64 *)v5;
  v28 = v5;
  if ( v5 )
  {
    XP_Map_PropertyDefaultValues = 1;
    if ( ((int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
           a2,
           L"format",
           0LL) >= 0 )
    {
      XP_Map_PropertyDefaultValues = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))a2->lpVtbl->GetValue)(
                                       a2,
                                       &pszStr1,
                                       0LL);
      if ( XP_Map_PropertyDefaultValues >= 0 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( pszStr1[v10] );
        XP_Map_PropertyDefaultValues = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, pszStr1, v10, v19, (char **)v5);
      }
      if ( !XP_Map_PropertyDefaultValues )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            XP_Map_PropertyDefaultValues = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(
                                             a2,
                                             &v27);
            if ( XP_Map_PropertyDefaultValues )
              goto LABEL_40;
            if ( v27 != 1 )
              break;
            XP_Map_PropertyDefaultValues = ((__int64 (__fastcall *)(struct IXmlReader *, PCWSTR *, _QWORD))a2->lpVtbl->GetNamespaceUri)(
                                             a2,
                                             &psz1,
                                             0LL);
            if ( XP_Map_PropertyDefaultValues < 0 )
              goto LABEL_36;
            if ( UrlCompareW(psz1, L"http://schemas.microsoft.com/opensearchext/2009", 1) )
              goto LABEL_36;
            XP_Map_PropertyDefaultValues = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))a2->lpVtbl->GetLocalName)(
                                             a2,
                                             &pszStr1,
                                             0LL);
            if ( XP_Map_PropertyDefaultValues < 0 )
              goto LABEL_36;
            if ( StrCmpCW(pszStr1, L"PropertyMapList") )
            {
              if ( StrCmpCW(pszStr1, L"PropertyDefaultValues") )
              {
                if ( !StrCmpCW(pszStr1, L"LinkIsFilePath") )
                {
                  strIn = 0LL;
                  if ( (int)COpenSearchLocationCreator::_GetElementText(v15, a2, (unsigned __int16 **)&strIn) >= 0
                    && VarBoolFromStr(strIn, 0x7Fu, 0, pboolOut) >= 0 )
                  {
                    *((_DWORD *)v5 + 6) = pboolOut[0];
                  }
                  v16 = (OLECHAR *)strIn;
                  strIn = 0LL;
                  CoTaskMemFree(v16);
                }
                goto LABEL_36;
              }
              XP_Map_PropertyDefaultValues = GetXP_Map_PropertyDefaultValues(&v21);
              if ( XP_Map_PropertyDefaultValues >= 0 )
              {
                strIn = 0LL;
                XP_Map_PropertyDefaultValues = COpenSearchXmlFragment::s_CreateInstance(v13, (void **)&strIn);
                if ( XP_Map_PropertyDefaultValues >= 0 )
                {
                  XP_Map_PropertyDefaultValues = ProcessXmlToProps(a2, v14, (PCWSTR *)v21, (struct IUnknown *)strIn);
                  if ( XP_Map_PropertyDefaultValues >= 0 )
                    ATL::AtlComPtrAssign((struct IUnknown **)v5 + 2, (struct IUnknown *)strIn);
                }
                goto LABEL_27;
              }
            }
            else
            {
              XP_Map_PropertyDefaultValues = GetXP_Map_PropertyMapList(&v20);
              if ( XP_Map_PropertyDefaultValues >= 0 )
              {
                strIn = 0LL;
                XP_Map_PropertyDefaultValues = COpenSearchXmlFragment::s_CreateInstance(v11, (void **)&strIn);
                if ( XP_Map_PropertyDefaultValues >= 0 )
                {
                  XP_Map_PropertyDefaultValues = ProcessXmlToProps(a2, v12, (PCWSTR *)v20, (struct IUnknown *)strIn);
                  if ( XP_Map_PropertyDefaultValues >= 0 )
                    ATL::AtlComPtrAssign((struct IUnknown **)v5 + 1, (struct IUnknown *)strIn);
                }
LABEL_27:
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&strIn);
              }
            }
LABEL_36:
            if ( XP_Map_PropertyDefaultValues )
              goto LABEL_37;
          }
          if ( v27 == 15 )
          {
            XP_Map_PropertyDefaultValues = ((__int64 (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))a2->lpVtbl->GetLocalName)(
                                             a2,
                                             &v23,
                                             0LL);
            if ( XP_Map_PropertyDefaultValues >= 0 && !StrCmpCW(v23, L"ResultsProcessing") )
            {
LABEL_37:
              if ( !XP_Map_PropertyDefaultValues )
              {
                v6 = 0LL;
                DPA_InsertPtr(this[6], 0x7FFFFFFF, v5);
              }
              break;
            }
            goto LABEL_36;
          }
        }
      }
    }
  }
  else
  {
    XP_Map_PropertyDefaultValues = -2147024882;
  }
LABEL_40:
  if ( v6 )
  {
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v6 + 2);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v6 + 1);
    v17 = (void *)*v6;
    *v6 = 0LL;
    CoTaskMemFree(v17);
    CZeroInitNew::operator delete(v6, (const struct std::nothrow_t *)0x20);
  }
  return (unsigned int)XP_Map_PropertyDefaultValues;
}
