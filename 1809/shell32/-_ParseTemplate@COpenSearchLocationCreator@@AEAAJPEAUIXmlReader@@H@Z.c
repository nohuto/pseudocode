/*
 * XREFs of ?_ParseTemplate@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@H@Z @ 0x1804CCED8
 * Callers:
 *     ?_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1804CCC9C (-_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenSearchLocationCreator::_ParseTemplate(
        COpenSearchLocationCreator *this,
        struct IXmlReader *a2,
        int a3)
{
  HRESULT v6; // ebx
  __int64 v7; // rcx
  const wchar_t *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  PCWSTR v14; // [rsp+28h] [rbp-38h]
  __int64 v15; // [rsp+30h] [rbp-30h]
  LPCWSTR pszStr2; // [rsp+38h] [rbp-28h] BYREF
  wchar_t *String; // [rsp+40h] [rbp-20h] BYREF
  PCWSTR pszFirst; // [rsp+48h] [rbp-18h] BYREF

  v6 = -2147023728;
  if ( ((unsigned int (__fastcall *)(struct IXmlReader *, const unsigned __int16 *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
         a2,
         L"template",
         0LL)
    || ((int (__fastcall *)(struct IXmlReader *, PCWSTR *, _QWORD))a2->lpVtbl->GetValue)(a2, &pszFirst, 0LL) < 0
    || ((unsigned int (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
         a2,
         L"type",
         0LL)
    || ((int (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))a2->lpVtbl->GetValue)(a2, &pszStr2, 0LL) < 0 )
  {
    return (unsigned int)v6;
  }
  if ( StrCmpCW(L"application/rss+xml", pszStr2) && StrCmpCW(L"application/atom+xml", pszStr2) )
  {
    if ( !StrCmpCW(L"text/html", pszStr2) )
    {
      v7 = *((_QWORD *)this + 3);
      String = 0LL;
      if ( (*(int (__fastcall **)(__int64, GUID *, wchar_t **))(*(_QWORD *)v7 + 176LL))(
             v7,
             &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
             &String) >= 0 )
      {
        v13 = 31LL;
        v15 = 0LL;
        v14 = pszFirst;
        v6 = (*(__int64 (__fastcall **)(wchar_t *, const wchar_t *, __int64 *))(*(_QWORD *)String + 32LL))(
               String,
               L"OpenSearchHTMLRolloverTemplate",
               &v13);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&String);
    }
    return (unsigned int)v6;
  }
  if ( a3 )
  {
    if ( !StrStrIW(pszFirst, L"{searchTerms}") && !StrStrIW(pszFirst, L"{searchTerms?}") )
      return (unsigned int)v6;
    if ( *((_QWORD *)this + 2) )
    {
      v6 = 0;
    }
    else
    {
      v6 = SHStrDupW(pszStr2, (LPWSTR *)this + 2);
      if ( v6 < 0 )
        return (unsigned int)v6;
    }
    if ( StrCmpCW(pszStr2, *((LPCWSTR *)this + 2)) )
      goto LABEL_25;
    v8 = L"OpenSearchQueryTemplate";
  }
  else
  {
    if ( *((_QWORD *)this + 2) )
    {
      v6 = 0;
    }
    else
    {
      v6 = SHStrDupW(pszStr2, (LPWSTR *)this + 2);
      if ( v6 < 0 )
        return (unsigned int)v6;
    }
    if ( StrCmpCW(pszStr2, *((LPCWSTR *)this + 2)) )
      goto LABEL_25;
    v8 = L"OpenSearchListTemplate";
  }
  v9 = *((_QWORD *)this + 4);
  v13 = 31LL;
  v15 = 0LL;
  v14 = pszFirst;
  v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, v8, &v13);
LABEL_25:
  if ( v6 >= 0 )
  {
    if ( !((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
            a2,
            L"indexOffset",
            0LL)
      && ((int (__fastcall *)(struct IXmlReader *, wchar_t **, _QWORD))a2->lpVtbl->GetValue)(a2, &String, 0LL) >= 0 )
    {
      v10 = *((_QWORD *)this + 4);
      v13 = 19LL;
      v14 = 0LL;
      v15 = 0LL;
      LODWORD(v14) = _wtoi(String);
      v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v10 + 32LL))(
             v10,
             L"BaseStartIndex",
             &v13);
    }
    if ( v6 >= 0
      && !((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
            a2,
            L"pageOffset",
            0LL)
      && ((int (__fastcall *)(struct IXmlReader *, wchar_t **, _QWORD))a2->lpVtbl->GetValue)(a2, &String, 0LL) >= 0 )
    {
      v11 = *((_QWORD *)this + 4);
      v13 = 19LL;
      v14 = 0LL;
      v15 = 0LL;
      LODWORD(v14) = _wtoi(String);
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v11 + 32LL))(
                             v11,
                             L"BaseStartPage",
                             &v13);
    }
  }
  return (unsigned int)v6;
}
