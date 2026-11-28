/*
 * XREFs of ?RuntimeClassInitialize@JointResizeAcc@@QEAAJXZ @ 0x1800A8E90
 * Callers:
 *     ??$MakeAndInitialize@VJointResizeAcc@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVJointResizeAcc@@@Z @ 0x1800A8C2C (--$MakeAndInitialize@VJointResizeAcc@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVJointResizeAcc@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

HRESULT __fastcall JointResizeAcc::RuntimeClassInitialize(JointResizeAcc *this)
{
  unsigned __int64 cchStringDataCapacity; // r8
  __int64 v3; // rbx
  wchar_t *v4; // rax
  wchar_t *v5; // rax
  char *v6; // r8
  __int64 v7; // rcx
  wchar_t v8; // dx
  wchar_t *pszStringData; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  HRESULT v13; // ebx
  wchar_t *v14; // rcx
  unsigned __int64 v15; // rdi
  wchar_t *v16; // rax
  tagWNDCLASSEXW wcex; // [rsp+60h] [rbp-58h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  if ( this->m_automationId._cchStringDataCapacity == -1LL )
  {
    if ( this->m_automationId._cchStringData == -1LL )
    {
      pszStringData = this->m_automationId._pszStringData;
      if ( pszStringData )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( pszStringData[v11] );
      }
      else
      {
        v11 = 0LL;
      }
      this->m_automationId._cchStringData = v11;
    }
    if ( this->m_automationId._pszStringData )
      v12 = this->m_automationId._cchStringData + 1;
    else
      v12 = 0LL;
    this->m_automationId._cchStringDataCapacity = v12;
  }
  cchStringDataCapacity = this->m_automationId._cchStringDataCapacity;
  v3 = 21LL;
  if ( !cchStringDataCapacity )
  {
    if ( is_mul_ok(0x15uLL, 2uLL) )
    {
      v4 = (wchar_t *)CoTaskMemAlloc(0x2AuLL);
      if ( v4 )
      {
        this->m_automationId._cchStringDataCapacity = 21LL;
        this->m_automationId._pszStringData = v4;
        *v4 = 0;
        goto LABEL_6;
      }
      goto LABEL_25;
    }
LABEL_32:
    v13 = -2147024362;
    goto LABEL_33;
  }
  if ( cchStringDataCapacity < 0x15 )
  {
    if ( !is_mul_ok(cchStringDataCapacity, 2uLL) )
      goto LABEL_32;
    v14 = this->m_automationId._pszStringData;
    v15 = 2 * cchStringDataCapacity;
    if ( 2 * cchStringDataCapacity < 0x15 )
      v15 = 21LL;
    v16 = (wchar_t *)CoTaskMemRealloc(v14, 2 * v15);
    if ( !v16 )
    {
LABEL_25:
      v13 = -2147024882;
LABEL_33:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x37u,
        "shell\\twinui\\jointresize\\lib\\jointresizeacc.cpp",
        v13);
      return v13;
    }
    this->m_automationId._cchStringDataCapacity = v15;
    this->m_automationId._pszStringData = v16;
  }
LABEL_6:
  v5 = this->m_automationId._pszStringData;
  v6 = (char *)((char *)L"Joint Resize Divider" - (char *)v5);
  while ( 1 )
  {
    v7 = v3 - 1;
    if ( v3 == 1 )
      break;
    v8 = *(wchar_t *)((char *)v5 + (_QWORD)v6);
    if ( !v8 )
      break;
    *v5 = v8;
    --v3;
    ++v5;
    if ( !v7 )
      goto LABEL_34;
  }
  if ( v3 )
    goto LABEL_12;
LABEL_34:
  --v5;
LABEL_12:
  *v5 = 0;
  this->m_automationId._cchStringData = 20LL;
  wcex.cbSize = 80;
  memset_0(&wcex.style, 0, 0x4CuLL);
  wcex.cbWndExtra = 8;
  wcex.lpfnWndProc = (__int64 (__fastcall *)(HWND__ *, unsigned int, unsigned __int64, __int64))CWRLImpWndProc<JointResizeAcc>::s_WndProcBase;
  wcex.hInstance = (HINSTANCE__ *)&LInf;
  wcex.lpszClassName = L"JointResizeAcc";
  RegisterClassExW(&wcex);
  CreateWindowExW(0x8200000u, L"JointResizeAcc", 0LL, 0x80000000, 0, 0, 0, 0, HWND_MESSAGE, 0LL, (HINSTANCE)&LInf, this);
  if ( this->_hwnd )
    return 0;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x4Bu,
             "shell\\twinui\\jointresize\\lib\\jointresizeacc.cpp");
}
