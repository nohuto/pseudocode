/*
 * XREFs of ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800EC010
 * Callers:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800EBB70 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800ECE50 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     GetUrlSchemeW @ 0x18008DF48 (GetUrlSchemeW.c)
 *     DPA_InsertPtr @ 0x180090A30 (DPA_InsertPtr.c)
 *     DPA_Sort @ 0x180099600 (DPA_Sort.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     DPA_Create @ 0x18009BC80 (DPA_Create.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800BE354 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ?_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ @ 0x1800EC318 (-_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1800EC338 (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1800EC45C (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800EC8C4 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x180105F5C (-_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x1803AD900 (-_AppendNext@CAutoComplete@@IEAAHH@Z.c)
 *     ?BreakText@CACWordBreaker@@QEAAJPEBG@Z @ 0x18049A2E4 (-BreakText@CACWordBreaker@@QEAAJPEBG@Z.c)
 *     ?CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z @ 0x18049A3F8 (-CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z.c)
 *     ?Init@CACWordBreaker@@QEAAJXZ @ 0x18049A5F0 (-Init@CACWordBreaker@@QEAAJXZ.c)
 *     ?Release@CACWordBreaker@@UEAAKXZ @ 0x18049A790 (-Release@CACWordBreaker@@UEAAKXZ.c)
 *     DPA_Clone @ 0x1805594B0 (DPA_Clone.c)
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
  int *Ptr; // rax
  void *v18; // rsi
  const WCHAR *v19; // rbp
  LCID ThreadLocale; // eax
  int v21; // eax
  int v22; // r15d
  _DWORD *v23; // rax
  struct _DPA *v24; // rcx
  INT_PTR v25; // rdx
  int *v26; // rax
  int v27; // ecx
  HWND v28; // rcx
  __int64 v29; // rcx
  struct _DPA *v30; // rcx
  HDPA v31; // rax
  struct _DPA *v32; // rcx
  HDPA v33; // rax
  struct CACWordBreaker *v34; // rax
  struct CACWordBreaker *v35; // rdi
  struct _DPA *v36; // rax
  int v37; // esi
  PVOID v38; // rbp
  int v39; // eax
  int v40; // edi
  int v41; // ecx
  INT_PTR v42; // rdx
  struct _DPA *v43; // rcx
  int v44; // eax
  PVOID v45; // rax
  int v46; // eax
  WPARAM wParam; // [rsp+30h] [rbp-58h] BYREF
  LPARAM lParam; // [rsp+38h] [rbp-50h] BYREF

  LODWORD(wParam) = a4;
  v4 = a4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      (__int64)this,
      (__int64)&ShellTraceId_Browseui_AutoComplete_UpdateCompletion_Start,
      (__int64)a2);
  v7 = -1;
  v8 = -1;
  cchCount2 = lstrlenW(a2);
  if ( *a2 != 1 || (v10 = 1, a2[1]) )
    v10 = 0;
  v11 = *((_DWORD *)this + 314);
  v12 = v11 & 0x100;
  if ( (v10 || (v11 & 0x100) != 0) && (v30 = (struct _DPA *)*((_QWORD *)this + 150), *(_DWORD *)v30) )
  {
    v22 = 0;
    if ( *((_QWORD *)this + 153) )
    {
      DPA_Destroy(*((HDPA *)this + 153));
      v30 = (struct _DPA *)*((_QWORD *)this + 150);
      *((_QWORD *)this + 153) = 0LL;
    }
    v31 = DPA_Clone(v30, 0LL);
    *((_QWORD *)this + 153) = v31;
    if ( v31 )
    {
LABEL_62:
      v8 = *(_DWORD *)v31 - 1;
LABEL_20:
      v7 = (v8 != -1) - 1;
    }
  }
  else
  {
    if ( (v11 & 0x80u) == 0 )
    {
      v13 = (struct _DPA *)*((_QWORD *)this + 153);
      if ( v13 )
      {
        DPA_Destroy(v13);
        *((_QWORD *)this + 153) = 0LL;
      }
      v14 = g_pfn_DPA_Create(50);
      *((_QWORD *)this + 153) = v14;
      if ( !v14 )
      {
        v22 = 0;
        goto LABEL_21;
      }
      v15 = (struct _DPA *)*((_QWORD *)this + 150);
      v16 = 0;
      if ( *(int *)v15 > 0 )
      {
        do
        {
          Ptr = (int *)g_pfn_DPA_GetPtr(v15, v16);
          v18 = Ptr;
          if ( Ptr )
          {
            v19 = (const WCHAR *)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]);
            ThreadLocale = GetThreadLocale();
            v21 = CompareStringW(ThreadLocale, 0x10001001u, v19, cchCount2, a2, cchCount2);
            if ( !v21 )
              v21 = CompareStringW(0x800u, 0x10001001u, v19, cchCount2, a2, cchCount2);
            if ( v21 == 2 )
              DPA_InsertPtr(*((HDPA *)this + 153), 0x7FFFFFFF, v18);
          }
          v15 = (struct _DPA *)*((_QWORD *)this + 150);
          ++v16;
        }
        while ( v16 < *(_DWORD *)v15 );
        v14 = (HDPA)*((_QWORD *)this + 153);
        v4 = wParam;
      }
      v8 = *(_DWORD *)v14 - 1;
      v22 = 0;
      goto LABEL_20;
    }
    v32 = (struct _DPA *)*((_QWORD *)this + 151);
    v22 = 0;
    if ( v32 )
    {
      DPA_Destroy(v32);
      *((_QWORD *)this + 151) = 0LL;
    }
    v33 = g_pfn_DPA_Create(50);
    *((_QWORD *)this + 151) = v33;
    if ( v33 )
    {
      v34 = (struct CACWordBreaker *)operator new(0x28uLL);
      lParam = (LPARAM)v34;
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
          v36 = (struct _DPA *)*((_QWORD *)this + 150);
          v37 = 0;
          if ( *(int *)v36 > 0 )
          {
            do
            {
              v38 = g_pfn_DPA_GetPtr(v36, v37);
              if ( CACString::CompareAllWords((CACString *)v38, a2, v35) )
                DPA_InsertPtr(*((HDPA *)this + 151), 0x7FFFFFFF, v38);
              v36 = (struct _DPA *)*((_QWORD *)this + 150);
              ++v37;
            }
            while ( v37 < *(_DWORD *)v36 );
            v4 = wParam;
          }
        }
        CACWordBreaker::Release(v35);
      }
      v31 = (HDPA)*((_QWORD *)this + 151);
      goto LABEL_62;
    }
  }
LABEL_21:
  if ( (*((_BYTE *)this + 1252) & 0x10) != 0
    && *a2
    && a2[1] != 58
    && *a2 != 92
    && a2[1] != 92
    && (unsigned int)GetUrlSchemeW(a2) + 1 <= 1
    && (*a2 != 119 || a2[1] != 119 || a2[2] != 119) )
  {
    v22 = 1;
  }
  *((_DWORD *)this + 313) &= ~0x20u;
  *((_DWORD *)this + 313) |= 32 * v22;
  *((_DWORD *)this + 311) = v22 + v8;
  *((_DWORD *)this + 310) = v7;
  if ( v22 )
  {
    v39 = v7;
    if ( v7 == -1 )
      v39 = 0;
    *((_DWORD *)this + 310) = v39;
  }
  v23 = (_DWORD *)*((_QWORD *)this + 152);
  if ( v23 && v7 != -1 )
  {
    *v23 = 0;
    v40 = 0;
    v41 = *((_DWORD *)this + 310);
    if ( *((_DWORD *)this + 311) - v41 >= 0 )
    {
      do
      {
        if ( *((_QWORD *)this + 151) )
        {
          v42 = v40;
          v43 = (struct _DPA *)*((_QWORD *)this + 151);
        }
        else
        {
          v44 = v41 + v40;
          v43 = (struct _DPA *)*((_QWORD *)this + 150);
          v42 = v44;
        }
        v45 = g_pfn_DPA_GetPtr(v43, v42);
        DPA_InsertPtr(*((HDPA *)this + 152), v40++, v45);
        v41 = *((_DWORD *)this + 310);
      }
      while ( v40 <= *((_DWORD *)this + 311) - v41 );
    }
    g_pfn_DPA_Sort(*((HDPA *)this + 152), CAutoComplete::_DPACompareSortIndex, 0LL);
  }
  if ( (*((_BYTE *)this + 1256) & 1) != 0 )
  {
    v24 = (struct _DPA *)*((_QWORD *)this + 151);
    if ( v24 )
    {
      v25 = 0LL;
    }
    else
    {
      v24 = (struct _DPA *)*((_QWORD *)this + 153);
      if ( !v24 )
        goto LABEL_38;
      v25 = *((int *)this + 310);
    }
    v26 = (int *)g_pfn_DPA_GetPtr(v24, v25);
    if ( v26 )
    {
      v27 = *((_DWORD *)this + 310);
      if ( v27 != -1
        && (v27 != *((_DWORD *)this + 311)
         || CACString::_StrCmpLocaleW(
              (CACString *)v26[2],
              0x1001u,
              (const unsigned __int16 *)(*((_QWORD *)v26 + 2) + 2LL * v26[2]),
              -1,
              a2,
              -1)) )
      {
        v28 = (HWND)*((_QWORD *)this + 161);
        if ( v28 )
          SendMessageW(v28, 0x102Fu, *((_DWORD *)this + 311) - *((_DWORD *)this + 310) + 1, 0LL);
        CAutoComplete::_ShowDropDown(this);
        CAutoComplete::_UpdateScrollbar(this);
        goto LABEL_35;
      }
    }
LABEL_38:
    CAutoComplete::_HideDropDown(this);
  }
LABEL_35:
  if ( !(unsigned int)CAutoComplete::_IsAutoAppendEnabled(this) || !v4 || *((_DWORD *)this + 310) == -1 || v10 || v12 )
    goto LABEL_36;
  SendMessageW(*((HWND *)this + 141), 0xB0u, (WPARAM)&wParam, (LPARAM)&lParam);
  v46 = lstrlenW(a2);
  if ( (_DWORD)wParam != (_DWORD)lParam || (_DWORD)wParam == v46 )
  {
    *((_DWORD *)this + 312) = -1;
    CAutoComplete::_AppendNext(this, 1);
LABEL_36:
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z_EtwEventWriteTransfer(
        v29,
        (__int64)&ShellTraceId_Browseui_AutoComplete_UpdateCompletion_Stop,
        (__int64)a2);
  }
}
