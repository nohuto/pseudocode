/*
 * XREFs of ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800CDFCC
 * Callers:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800CE394 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800CE7D0 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 * Callees:
 *     DPA_Sort @ 0x180056D70 (DPA_Sort.c)
 *     GetUrlSchemeW @ 0x1800580B0 (GetUrlSchemeW.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x18008DC80 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     McTemplateU0z @ 0x1800BC364 (McTemplateU0z.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800CC918 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1800CD304 (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1800CDC0C (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x1800D9170 (-_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x180312860 (-_AppendNext@CAutoComplete@@IEAAHH@Z.c)
 *     ?BreakText@CACWordBreaker@@QEAAJPEBG@Z @ 0x18040199C (-BreakText@CACWordBreaker@@QEAAJPEBG@Z.c)
 *     ?CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z @ 0x180401A80 (-CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z.c)
 *     ?Init@CACWordBreaker@@QEAAJXZ @ 0x180401D04 (-Init@CACWordBreaker@@QEAAJXZ.c)
 *     ?Release@CACWordBreaker@@UEAAKXZ @ 0x180401E70 (-Release@CACWordBreaker@@UEAAKXZ.c)
 *     DPA_Clone @ 0x1804B3810 (DPA_Clone.c)
 */

void __fastcall CAutoComplete::_UpdateCompletion(CAutoComplete *this, const unsigned __int16 *a2, __int64 a3, int a4)
{
  int v4; // ebp
  int v7; // edi
  int v8; // esi
  int cchCount2; // r15d
  int v10; // r13d
  int v11; // eax
  int v12; // r12d
  struct _DPA *v13; // rcx
  HDPA v14; // rax
  struct _DPA *v15; // rcx
  int v16; // edi
  int *v17; // rax
  void *v18; // rsi
  const WCHAR *v19; // rbp
  LCID ThreadLocale; // eax
  int v21; // eax
  __int64 v22; // rcx
  int v23; // r15d
  _DWORD *v24; // rax
  struct _DPA *v25; // rcx
  INT_PTR v26; // rdx
  int *v27; // rax
  int v28; // ecx
  HWND v29; // rcx
  struct _DPA *v30; // rcx
  HDPA v31; // rax
  struct _DPA *v32; // rcx
  HDPA v33; // rax
  struct CACWordBreaker *v34; // rax
  struct CACWordBreaker *v35; // rdi
  struct _DPA *v36; // rax
  int v37; // esi
  PVOID Ptr; // rbp
  int UrlSchemeW; // eax
  int v40; // eax
  int v41; // edi
  int v42; // ecx
  INT_PTR v43; // rdx
  struct _DPA *v44; // rcx
  int v45; // eax
  PVOID v46; // rax
  int v47; // eax
  int wParam; // [rsp+30h] [rbp-48h] BYREF
  int wParam_4; // [rsp+34h] [rbp-44h] BYREF

  wParam = a4;
  v4 = a4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z((__int64)this, (__int64)&ShellTraceId_Browseui_AutoComplete_UpdateCompletion_Start, a2);
  v7 = -1;
  v8 = -1;
  cchCount2 = lstrlenW(a2);
  if ( *a2 != 1 || (v10 = 1, a2[1]) )
    v10 = 0;
  v11 = *((_DWORD *)this + 312);
  v12 = v11 & 0x100;
  if ( !v10 && (v11 & 0x100) == 0 || (v30 = (struct _DPA *)*((_QWORD *)this + 149), !*(_DWORD *)v30) )
  {
    if ( (v11 & 0x80u) != 0 )
    {
      v32 = (struct _DPA *)*((_QWORD *)this + 150);
      v23 = 0;
      if ( v32 )
      {
        DPA_Destroy(v32);
        *((_QWORD *)this + 150) = 0LL;
      }
      v33 = g_pfn_DPA_Create(50);
      *((_QWORD *)this + 150) = v33;
      if ( v33 )
      {
        v34 = (struct CACWordBreaker *)DirectUI::HAllocAndZero((DirectUI *)0x28);
        v35 = v34;
        if ( v34 )
        {
          *((_DWORD *)v34 + 2) = 1;
          *(_QWORD *)v34 = &CACWordBreaker::`vftable';
          *((_QWORD *)v34 + 2) = 0LL;
          *((_QWORD *)v34 + 3) = 0LL;
          *((_DWORD *)v34 + 8) = 0;
        }
        else
        {
          v35 = 0LL;
        }
        if ( v35 )
        {
          if ( (int)CACWordBreaker::Init(v35) >= 0 && (int)CACWordBreaker::BreakText(v35, a2) >= 0 )
          {
            v36 = (struct _DPA *)*((_QWORD *)this + 149);
            v37 = 0;
            if ( *(int *)v36 > 0 )
            {
              do
              {
                Ptr = g_pfn_DPA_GetPtr(v36, v37);
                if ( CACString::CompareAllWords((CACString *)Ptr, a2, v35) )
                  DPA_InsertPtr(*((HDPA *)this + 150), 0x7FFFFFFF, Ptr);
                v36 = (struct _DPA *)*((_QWORD *)this + 149);
                ++v37;
              }
              while ( v37 < *(_DWORD *)v36 );
              v4 = wParam;
            }
          }
          CACWordBreaker::Release(v35);
        }
        v31 = (HDPA)*((_QWORD *)this + 150);
        v22 = 1LL;
        goto LABEL_63;
      }
    }
    else
    {
      v13 = (struct _DPA *)*((_QWORD *)this + 152);
      if ( v13 )
      {
        DPA_Destroy(v13);
        *((_QWORD *)this + 152) = 0LL;
      }
      v14 = g_pfn_DPA_Create(50);
      *((_QWORD *)this + 152) = v14;
      if ( v14 )
      {
        v15 = (struct _DPA *)*((_QWORD *)this + 149);
        v16 = 0;
        if ( *(int *)v15 > 0 )
        {
          do
          {
            v17 = (int *)g_pfn_DPA_GetPtr(v15, v16);
            v18 = v17;
            if ( v17 )
            {
              v19 = (const WCHAR *)(*((_QWORD *)v17 + 2) + 2LL * v17[2]);
              ThreadLocale = GetThreadLocale();
              v21 = CompareStringW(ThreadLocale, 0x10001001u, v19, cchCount2, a2, cchCount2);
              if ( !v21 )
                v21 = CompareStringW(0x800u, 0x10001001u, v19, cchCount2, a2, cchCount2);
              if ( v21 == 2 )
                DPA_InsertPtr(*((HDPA *)this + 152), 0x7FFFFFFF, v18);
            }
            v15 = (struct _DPA *)*((_QWORD *)this + 149);
            ++v16;
          }
          while ( v16 < *(_DWORD *)v15 );
          v14 = (HDPA)*((_QWORD *)this + 152);
          v4 = wParam;
        }
        v22 = 1LL;
        v8 = *(_DWORD *)v14 - 1;
        v23 = 0;
        goto LABEL_20;
      }
      v23 = 0;
    }
    v22 = 1LL;
    goto LABEL_21;
  }
  v23 = 0;
  if ( *((_QWORD *)this + 152) )
  {
    DPA_Destroy(*((HDPA *)this + 152));
    v30 = (struct _DPA *)*((_QWORD *)this + 149);
    *((_QWORD *)this + 152) = 0LL;
  }
  v31 = DPA_Clone(v30, 0LL);
  *((_QWORD *)this + 152) = v31;
  v22 = 1LL;
  if ( v31 )
  {
LABEL_63:
    v8 = *(_DWORD *)v31 - 1;
LABEL_20:
    v7 = (v8 != -1) - 1;
  }
LABEL_21:
  if ( (*((_BYTE *)this + 1244) & 0x10) != 0 )
  {
    if ( *a2 )
    {
      if ( a2[1] != 58 && *a2 != 92 && a2[1] != 92 )
      {
        UrlSchemeW = GetUrlSchemeW(a2);
        v22 = 1LL;
        if ( (unsigned int)(UrlSchemeW + 1) <= 1 && (*a2 != 119 || a2[1] != 119 || a2[2] != 119) )
          v23 = 1;
      }
    }
  }
  *((_DWORD *)this + 311) &= ~0x20u;
  *((_DWORD *)this + 311) |= 32 * v23;
  *((_DWORD *)this + 309) = v23 + v8;
  *((_DWORD *)this + 308) = v7;
  if ( v23 )
  {
    v40 = v7;
    if ( v7 == -1 )
      v40 = 0;
    *((_DWORD *)this + 308) = v40;
  }
  v24 = (_DWORD *)*((_QWORD *)this + 151);
  if ( v24 && v7 != -1 )
  {
    *v24 = 0;
    v41 = 0;
    v42 = *((_DWORD *)this + 308);
    if ( *((_DWORD *)this + 309) - v42 >= 0 )
    {
      do
      {
        if ( *((_QWORD *)this + 150) )
        {
          v43 = v41;
          v44 = (struct _DPA *)*((_QWORD *)this + 150);
        }
        else
        {
          v45 = v42 + v41;
          v44 = (struct _DPA *)*((_QWORD *)this + 149);
          v43 = v45;
        }
        v46 = g_pfn_DPA_GetPtr(v44, v43);
        DPA_InsertPtr(*((HDPA *)this + 151), v41++, v46);
        v42 = *((_DWORD *)this + 308);
      }
      while ( v41 <= *((_DWORD *)this + 309) - v42 );
    }
    g_pfn_DPA_Sort(*((HDPA *)this + 151), CAutoComplete::_DPACompareSortIndex, 0LL);
    v22 = 1LL;
  }
  if ( (*((_BYTE *)this + 1248) & 1) != 0 )
  {
    v25 = (struct _DPA *)*((_QWORD *)this + 150);
    if ( v25 )
    {
      v26 = 0LL;
    }
    else
    {
      v25 = (struct _DPA *)*((_QWORD *)this + 152);
      if ( !v25 )
        goto LABEL_39;
      v26 = *((int *)this + 308);
    }
    v27 = (int *)g_pfn_DPA_GetPtr(v25, v26);
    if ( v27 )
    {
      v28 = *((_DWORD *)this + 308);
      if ( v28 != -1
        && (v28 != *((_DWORD *)this + 309)
         || CACString::_StrCmpLocaleW(
              (CACString *)v27[2],
              0x1001u,
              (const unsigned __int16 *)(*((_QWORD *)v27 + 2) + 2LL * v27[2]),
              -1,
              a2,
              -1)) )
      {
        v29 = (HWND)*((_QWORD *)this + 160);
        if ( v29 )
          SendMessageW(v29, 0x102Fu, *((_DWORD *)this + 309) - *((_DWORD *)this + 308) + 1, 0LL);
        CAutoComplete::_ShowDropDown(this);
        CAutoComplete::_UpdateScrollbar(this);
        goto LABEL_35;
      }
    }
LABEL_39:
    CAutoComplete::_HideDropDown(this);
  }
LABEL_35:
  if ( *((_BYTE *)this + 1384)
    || (*((_DWORD *)this + 312) & 0x80000002) == 0
    || !v4
    || *((_DWORD *)this + 308) == -1
    || v10
    || v12 )
  {
    goto LABEL_37;
  }
  SendMessageW(*((HWND *)this + 140), 0xB0u, (WPARAM)&wParam, (LPARAM)&wParam_4);
  v47 = lstrlenW(a2);
  if ( wParam != wParam_4 || wParam == v47 )
  {
    *((_DWORD *)this + 310) = -1;
    CAutoComplete::_AppendNext(this, 1);
LABEL_37:
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z(v22, (__int64)&ShellTraceId_Browseui_AutoComplete_UpdateCompletion_Stop, a2);
  }
}
