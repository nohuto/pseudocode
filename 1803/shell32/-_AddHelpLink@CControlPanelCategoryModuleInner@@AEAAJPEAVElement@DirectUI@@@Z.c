/*
 * XREFs of ?_AddHelpLink@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180384574
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800B6AFC (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     Str_SetPtrW @ 0x1800530F0 (Str_SetPtrW.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_AddHelpLink(
        CControlPanelCategoryModuleInner *this,
        struct DirectUI::Element *a2)
{
  int Error; // ebx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rbp
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  struct DirectUI::Element *v9; // rdi
  int v10; // eax
  struct DirectUI::Element *v12; // [rsp+30h] [rbp-538h] BYREF
  WCHAR Buffer[128]; // [rsp+40h] [rbp-528h] BYREF
  unsigned __int16 v14[512]; // [rsp+140h] [rbp-428h] BYREF

  v12 = 0LL;
  Error = DirectUI::DUIXmlParser::CreateElement(
            *((DirectUI::DUIXmlParser **)this + 38),
            L"HelpSection",
            0LL,
            a2,
            0LL,
            &v12);
  if ( Error >= 0 )
  {
    v5 = StrToID(L"HelpIcon");
    Descendent = DirectUI::Element::FindDescendent(v12, v5);
    v7 = StrToID(L"tasklink");
    v8 = DirectUI::Element::FindDescendent(v12, v7);
    v9 = v8;
    if ( Descendent && v8 )
    {
      if ( LoadStringW(g_hinst, 0x7970u, Buffer, 128) || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        Error = StringCchPrintfW(v14, 512LL, Buffer, *((_QWORD *)this + 44));
        if ( Error >= 0 )
        {
          Error = DirectUI::Element::SetContentString(v9, v14);
          if ( Error >= 0 )
          {
            if ( g_pfn_Str_SetPtrW((LPWSTR *)Descendent + 41, *((LPCWSTR *)this + 44))
              && g_pfn_Str_SetPtrW((LPWSTR *)v9 + 41, *((LPCWSTR *)this + 44)) )
            {
              *((_DWORD *)Descendent + 52) = 4;
              *((_DWORD *)v9 + 52) = 4;
              v10 = DirectUI::Element::Add(a2, v12);
              v12 = 0LL;
              Error = v10;
            }
            else
            {
              Error = -2147024882;
            }
          }
        }
      }
    }
    else
    {
      Error = -2147467259;
    }
    if ( v12 )
      DirectUI::Element::Destroy(v12, 1);
  }
  return (unsigned int)Error;
}
