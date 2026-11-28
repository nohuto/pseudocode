/*
 * XREFs of ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800ECE50
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800EB63C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180090A30 (DPA_InsertPtr.c)
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x18009BC80 (DPA_Create.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800BE354 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ?CreateACString@@YAPEAVCACString@@PEBGHK@Z @ 0x1800E9A8C (-CreateACString@@YAPEAVCACString@@PEBGHK@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800EC010 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1800EC338 (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x1800EC584 (-_PositionDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800EC8C4 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?Release@CACString@@QEAAKXZ @ 0x180102A1C (-Release@CACString@@QEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CAutoComplete::_OnSearchComplete(CAutoComplete *this, struct SearchResults *a2, struct _DPA *a3)
{
  int v6; // esi
  struct _DPA *v7; // rcx
  struct _DPA *v8; // rcx
  struct _DPA *v9; // rcx
  struct _DPA *v10; // rcx
  _WORD *v11; // rax
  int v12; // eax
  _DWORD *v13; // rax
  const unsigned __int16 *v14; // rdx
  HWND v15; // rcx
  bool v16; // zf
  HDPA v17; // rax
  struct CACString *ACString; // rax
  CACString *v19; // rdi

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      (__int64)this,
      (__int64)&ShellTraceId_Browseui_AutoComplete_OnSearchComplete_Start,
      *((_QWORD *)this + 154));
  if ( a2 )
  {
    v6 = *(_DWORD *)a2;
    CZeroInitNew::operator delete(a2, (const struct std::nothrow_t *)8);
  }
  else
  {
    LOBYTE(v6) = 0;
  }
  v7 = (struct _DPA *)*((_QWORD *)this + 150);
  if ( v7 )
    g_pfn_DPA_DestroyCallback(v7, CAutoComplete::_DPADestroyCallback, 0LL);
  *((_QWORD *)this + 150) = a3;
  if ( a3 )
  {
    *((_DWORD *)this + 313) &= ~2u;
    *((_DWORD *)this + 313) |= 2 * (v6 & 1);
    if ( (v6 & 2) != 0 )
    {
      if ( !*((_QWORD *)this + 152) )
        *((_QWORD *)this + 152) = g_pfn_DPA_Create(50);
    }
    else
    {
      v8 = (struct _DPA *)*((_QWORD *)this + 152);
      if ( v8 )
      {
        DPA_Destroy(v8);
        *((_QWORD *)this + 152) = 0LL;
      }
    }
    v9 = (struct _DPA *)*((_QWORD *)this + 151);
    if ( v9 )
    {
      DPA_Destroy(v9);
      *((_QWORD *)this + 151) = 0LL;
    }
    v10 = (struct _DPA *)*((_QWORD *)this + 153);
    if ( v10 )
    {
      DPA_Destroy(v10);
      *((_QWORD *)this + 153) = 0LL;
    }
    v11 = (_WORD *)*((_QWORD *)this + 154);
    if ( !v11 || *v11 != 1 || (v16 = v11[1] == 0, v12 = 1, !v16) )
      v12 = 0;
    *((_DWORD *)this + 313) &= ~0x10u;
    if ( !v12 && (*((_BYTE *)this + 1256) & 4) != 0 )
    {
      if ( *((_QWORD *)this + 150) || (v17 = g_pfn_DPA_Create(50), (*((_QWORD *)this + 150) = v17) != 0LL) )
      {
        ACString = CreateACString((WCHAR *)&pszStart, 0, 0);
        v19 = ACString;
        if ( ACString )
        {
          if ( DPA_InsertPtr(*((HDPA *)this + 150), 0x7FFFFFFF, ACString) == -1 )
            CACString::Release(v19);
          else
            *((_DWORD *)this + 313) |= 0x10u;
        }
      }
    }
  }
  v13 = (_DWORD *)*((_QWORD *)this + 150);
  if ( v13 && *v13 )
  {
    v14 = (const unsigned __int16 *)*((_QWORD *)this + 144);
    if ( v14 && *((_QWORD *)this + 154) )
      CAutoComplete::_UpdateCompletion(this, v14, (__int64)a3, 1);
    v15 = (HWND)*((_QWORD *)this + 160);
    if ( v15 && IsWindowVisible(v15) )
    {
      CAutoComplete::_PositionDropDown((HWND *)this);
      CAutoComplete::_UpdateScrollbar(this);
    }
  }
  else
  {
    CAutoComplete::_HideDropDown(this);
    v15 = (HWND)*((_QWORD *)this + 161);
    if ( v15 )
      SendMessageW(v15, 0x102Fu, 0LL, 0LL);
    *((_DWORD *)this + 310) = -1;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      (__int64)v15,
      (__int64)&ShellTraceId_Browseui_AutoComplete_OnSearchComplete_Stop,
      *((_QWORD *)this + 154));
}
