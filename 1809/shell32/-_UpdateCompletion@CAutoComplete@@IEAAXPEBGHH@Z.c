/*
 * XREFs of ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800EFD24
 * Callers:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800EF6F0 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800F0DF0 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 * Callees:
 *     GetUrlSchemeW @ 0x1800293D4 (GetUrlSchemeW.c)
 *     DPA_Sort @ 0x180030300 (DPA_Sort.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     McTemplateU0z @ 0x1800969EC (McTemplateU0z.c)
 *     DPA_InsertPtr @ 0x180097900 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     DPA_Create @ 0x1800AE530 (DPA_Create.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 *     ?_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ @ 0x1800F02C4 (-_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1800F02E4 (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F0408 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F086C (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x180375010 (-_AppendNext@CAutoComplete@@IEAAHH@Z.c)
 *     ?BreakText@CACWordBreaker@@QEAAJPEBG@Z @ 0x180470F64 (-BreakText@CACWordBreaker@@QEAAJPEBG@Z.c)
 *     ?CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z @ 0x18047106C (-CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z.c)
 *     ?Init@CACWordBreaker@@QEAAJXZ @ 0x180471260 (-Init@CACWordBreaker@@QEAAJXZ.c)
 *     ?Release@CACWordBreaker@@UEAAKXZ @ 0x180471430 (-Release@CACWordBreaker@@UEAAKXZ.c)
 *     DPA_Clone @ 0x18052D670 (DPA_Clone.c)
 */

void __fastcall CAutoComplete::_UpdateCompletion(CAutoComplete *this, const unsigned __int16 *a2, __int64 a3, int a4)
{
  int v6; // edi
  int v7; // esi
  int v8; // r15d
  int v9; // ebp
  int v10; // r13d
  int v11; // eax
  int v12; // r12d
  struct _DPA *v13; // rcx
  HDPA v14; // rax
  struct _DPA *v15; // rcx
  HDPA v16; // rax
  struct CACWordBreaker *v17; // rax
  struct CACWordBreaker *v18; // rdi
  struct _DPA *v19; // rax
  int i; // esi
  PVOID v21; // rbp
  struct _DPA *v22; // rcx
  struct _DPA *v23; // rcx
  int v24; // edi
  int *Ptr; // rax
  void *v26; // rsi
  int v27; // eax
  _DWORD *v28; // rax
  int v29; // edi
  int v30; // ecx
  INT_PTR v31; // rdx
  struct _DPA *v32; // rcx
  int v33; // eax
  PVOID v34; // rax
  struct _DPA *v35; // rcx
  INT_PTR v36; // rdx
  int *v37; // rax
  int v38; // ecx
  HWND v39; // rcx
  __int64 v40; // rcx
  int v41; // eax
  int wParam; // [rsp+30h] [rbp-48h] BYREF
  int wParam_4; // [rsp+34h] [rbp-44h] BYREF

  wParam = a4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z((__int64)this, (__int64)&ShellTraceId_Browseui_AutoComplete_UpdateCompletion_Start, a2);
  v6 = -1;
  v7 = -1;
  v8 = 0;
  v9 = lstrlenW(a2);
  if ( *a2 != 1 || (v10 = 1, a2[1]) )
    v10 = 0;
  v11 = *((_DWORD *)this + 314);
  v12 = v11 & 0x100;
  if ( (v10 || (v11 & 0x100) != 0) && (v13 = (struct _DPA *)*((_QWORD *)this + 150), *(_DWORD *)v13) )
  {
    if ( *((_QWORD *)this + 153) )
    {
      DPA_Destroy(*((HDPA *)this + 153));
      v13 = (struct _DPA *)*((_QWORD *)this + 150);
      *((_QWORD *)this + 153) = 0LL;
    }
    v14 = DPA_Clone(v13, 0LL);
    *((_QWORD *)this + 153) = v14;
    if ( v14 )
    {
LABEL_29:
      v7 = *(_DWORD *)v14 - 1;
      v6 = (*(_DWORD *)v14 != 0) - 1;
    }
  }
  else if ( (v11 & 0x80u) == 0 )
  {
    v22 = (struct _DPA *)*((_QWORD *)this + 153);
    if ( v22 )
    {
      DPA_Destroy(v22);
      *((_QWORD *)this + 153) = 0LL;
    }
    v14 = g_pfn_DPA_Create(50);
    *((_QWORD *)this + 153) = v14;
    if ( v14 )
    {
      v23 = (struct _DPA *)*((_QWORD *)this + 150);
      v24 = 0;
      if ( *(int *)v23 > 0 )
      {
        do
        {
          Ptr = (int *)g_pfn_DPA_GetPtr(v23, v24);
          v26 = Ptr;
          if ( Ptr && CompareStringOrdinal((LPCWCH)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]), v9, a2, v9, 1) == 2 )
            DPA_InsertPtr(*((HDPA *)this + 153), 0x7FFFFFFF, v26);
          v23 = (struct _DPA *)*((_QWORD *)this + 150);
          ++v24;
        }
        while ( v24 < *(_DWORD *)v23 );
        v14 = (HDPA)*((_QWORD *)this + 153);
      }
      goto LABEL_29;
    }
  }
  else
  {
    v15 = (struct _DPA *)*((_QWORD *)this + 151);
    if ( v15 )
    {
      DPA_Destroy(v15);
      *((_QWORD *)this + 151) = 0LL;
    }
    v16 = g_pfn_DPA_Create(50);
    *((_QWORD *)this + 151) = v16;
    if ( v16 )
    {
      v17 = (struct CACWordBreaker *)DirectUI::HAllocAndZero((DirectUI *)0x28);
      v18 = v17;
      if ( v17 )
      {
        *((_DWORD *)v17 + 2) = 1;
        *(_QWORD *)v17 = &CACWordBreaker::`vftable';
        *((_QWORD *)v17 + 2) = 0LL;
        *((_QWORD *)v17 + 3) = 0LL;
        *((_DWORD *)v17 + 8) = 0;
      }
      else
      {
        v18 = 0LL;
      }
      if ( v18 )
      {
        if ( (int)CACWordBreaker::Init(v18) >= 0 && (int)CACWordBreaker::BreakText(v18, a2) >= 0 )
        {
          v19 = (struct _DPA *)*((_QWORD *)this + 150);
          for ( i = 0; i < *(_DWORD *)v19; ++i )
          {
            v21 = g_pfn_DPA_GetPtr(v19, i);
            if ( CACString::CompareAllWords((CACString *)v21, a2, v18) )
              DPA_InsertPtr(*((HDPA *)this + 151), 0x7FFFFFFF, v21);
            v19 = (struct _DPA *)*((_QWORD *)this + 150);
          }
        }
        CACWordBreaker::Release(v18);
      }
      v14 = (HDPA)*((_QWORD *)this + 151);
      goto LABEL_29;
    }
  }
  if ( (*((_BYTE *)this + 1252) & 0x10) != 0
    && *a2
    && a2[1] != 58
    && *a2 != 92
    && a2[1] != 92
    && (unsigned int)GetUrlSchemeW(a2) + 1 <= 1
    && (*a2 != 119 || a2[1] != 119 || a2[2] != 119) )
  {
    v8 = 1;
  }
  *((_DWORD *)this + 313) &= ~0x20u;
  *((_DWORD *)this + 313) |= 32 * v8;
  *((_DWORD *)this + 311) = v8 + v7;
  *((_DWORD *)this + 310) = v6;
  if ( v8 )
  {
    v27 = v6;
    if ( v6 == -1 )
      v27 = 0;
    *((_DWORD *)this + 310) = v27;
  }
  v28 = (_DWORD *)*((_QWORD *)this + 152);
  if ( v28 && v6 != -1 )
  {
    *v28 = 0;
    v29 = 0;
    v30 = *((_DWORD *)this + 310);
    if ( *((_DWORD *)this + 311) - v30 >= 0 )
    {
      do
      {
        if ( *((_QWORD *)this + 151) )
        {
          v31 = v29;
          v32 = (struct _DPA *)*((_QWORD *)this + 151);
        }
        else
        {
          v33 = v30 + v29;
          v32 = (struct _DPA *)*((_QWORD *)this + 150);
          v31 = v33;
        }
        v34 = g_pfn_DPA_GetPtr(v32, v31);
        DPA_InsertPtr(*((HDPA *)this + 152), v29++, v34);
        v30 = *((_DWORD *)this + 310);
      }
      while ( v29 <= *((_DWORD *)this + 311) - v30 );
    }
    g_pfn_DPA_Sort(*((HDPA *)this + 152), CAutoComplete::_DPACompareSortIndex, 0LL);
  }
  if ( (*((_BYTE *)this + 1256) & 1) != 0 )
  {
    v35 = (struct _DPA *)*((_QWORD *)this + 151);
    if ( v35 )
    {
      v36 = 0LL;
    }
    else
    {
      v35 = (struct _DPA *)*((_QWORD *)this + 153);
      if ( !v35 )
        goto LABEL_73;
      v36 = *((int *)this + 310);
    }
    v37 = (int *)g_pfn_DPA_GetPtr(v35, v36);
    if ( v37 )
    {
      v38 = *((_DWORD *)this + 310);
      if ( v38 != -1
        && (v38 != *((_DWORD *)this + 311)
         || CompareStringOrdinal((LPCWCH)(*((_QWORD *)v37 + 2) + 2LL * v37[2]), -1, a2, -1, 1) != 2) )
      {
        v39 = (HWND)*((_QWORD *)this + 161);
        if ( v39 )
          SendMessageW(v39, 0x102Fu, *((_DWORD *)this + 311) - *((_DWORD *)this + 310) + 1, 0LL);
        CAutoComplete::_ShowDropDown(this);
        CAutoComplete::_UpdateScrollbar(this);
        goto LABEL_74;
      }
    }
LABEL_73:
    CAutoComplete::_HideDropDown(this);
  }
LABEL_74:
  if ( !(unsigned int)CAutoComplete::_IsAutoAppendEnabled(this)
    || !wParam
    || *((_DWORD *)this + 310) == -1
    || v10
    || v12 )
  {
    goto LABEL_82;
  }
  SendMessageW(*((HWND *)this + 141), 0xB0u, (WPARAM)&wParam, (LPARAM)&wParam_4);
  v41 = lstrlenW(a2);
  if ( wParam != wParam_4 || wParam == v41 )
  {
    *((_DWORD *)this + 312) = -1;
    CAutoComplete::_AppendNext(this, 1);
LABEL_82:
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z(v40, (__int64)&ShellTraceId_Browseui_AutoComplete_UpdateCompletion_Stop, a2);
  }
}
