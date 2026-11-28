/*
 * XREFs of ?RuntimeClassInitialize@AppResizeAcc@@QEAAJXZ @ 0x180437C98
 * Callers:
 *     ??$MakeAndInitialize@VAppResizeAcc@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVAppResizeAcc@@@Z @ 0x18043747C (--$MakeAndInitialize@VAppResizeAcc@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVAppResizeAcc@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall AppResizeAcc::RuntimeClassInitialize(AppResizeAcc *this)
{
  wchar_t *pszStringData; // rcx
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rax
  unsigned __int64 cchStringDataCapacity; // r8
  __int64 v6; // rdi
  wchar_t *v7; // rax
  wchar_t *v8; // rcx
  char *v9; // rax
  __int64 v10; // rdx
  wchar_t v11; // r8
  wchar_t *v12; // rax
  const char *v13; // r9
  unsigned int v15; // ebx
  unsigned __int64 v16; // rsi
  wchar_t *v17; // rax
  tagWNDCLASSEXW wcex; // [rsp+60h] [rbp-58h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  if ( this->m_automationId._cchStringDataCapacity == -1LL )
  {
    if ( this->m_automationId._cchStringData == -1LL )
    {
      pszStringData = this->m_automationId._pszStringData;
      if ( pszStringData )
      {
        v3 = -1LL;
        do
          ++v3;
        while ( pszStringData[v3] );
      }
      else
      {
        v3 = 0LL;
      }
      this->m_automationId._cchStringData = v3;
    }
    if ( this->m_automationId._pszStringData )
      v4 = this->m_automationId._cchStringData + 1;
    else
      v4 = 0LL;
    this->m_automationId._cchStringDataCapacity = v4;
  }
  cchStringDataCapacity = this->m_automationId._cchStringDataCapacity;
  v6 = 15LL;
  if ( !cchStringDataCapacity )
  {
    if ( is_mul_ok(0xFuLL, 2uLL) )
    {
      v7 = (wchar_t *)CoTaskMemAlloc(0x1EuLL);
      if ( v7 )
      {
        this->m_automationId._cchStringDataCapacity = 15LL;
        this->m_automationId._pszStringData = v7;
        *v7 = 0;
        goto LABEL_17;
      }
      goto LABEL_25;
    }
LABEL_32:
    v15 = -2147024362;
    goto LABEL_33;
  }
  if ( cchStringDataCapacity < 0xF )
  {
    if ( !is_mul_ok(cchStringDataCapacity, 2uLL) )
      goto LABEL_32;
    v16 = 2 * cchStringDataCapacity;
    if ( 2 * cchStringDataCapacity < 0xF )
      v16 = 15LL;
    v17 = (wchar_t *)CoTaskMemRealloc(this->m_automationId._pszStringData, 2 * v16);
    if ( !v17 )
    {
LABEL_25:
      v15 = -2147024882;
LABEL_33:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4Fu,
        "shell\\twinui\\tabletmode\\lib\\appresizeacc.cpp",
        v15);
      return v15;
    }
    this->m_automationId._cchStringDataCapacity = v16;
    this->m_automationId._pszStringData = v17;
  }
LABEL_17:
  v8 = this->m_automationId._pszStringData;
  v9 = (char *)((char *)L"App Resize Bar" - (char *)v8);
  do
  {
    v10 = v6 - 1;
    if ( v6 == 1 )
      break;
    v11 = *(wchar_t *)((char *)v8 + (_QWORD)v9);
    if ( !v11 )
      break;
    *v8 = v11;
    --v6;
    ++v8;
  }
  while ( v10 );
  v12 = v8 - 1;
  if ( v6 )
    v12 = v8;
  *v12 = 0;
  this->m_automationId._cchStringData = 14LL;
  wcex.cbSize = 80;
  memset_0(&wcex.style, 0, 0x4CuLL);
  wcex.cbWndExtra = 8;
  wcex.lpfnWndProc = CWRLImpWndProc<AppResizeAcc>::s_WndProcBase;
  wcex.hInstance = (HINSTANCE__ *)&LInf;
  wcex.lpszClassName = L"AppResizeAcc";
  RegisterClassExW(&wcex);
  CreateWindowExW(0x8200000u, L"AppResizeAcc", 0LL, 0x80000000, 0, 0, 0, 0, HWND_MESSAGE, 0LL, (HINSTANCE)&LInf, this);
  if ( this->_hwnd )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x63u,
             "shell\\twinui\\tabletmode\\lib\\appresizeacc.cpp",
             v13);
}
