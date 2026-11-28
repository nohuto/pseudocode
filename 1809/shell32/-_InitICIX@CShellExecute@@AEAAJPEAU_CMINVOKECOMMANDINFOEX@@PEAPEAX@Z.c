/*
 * XREFs of ?_InitICIX@CShellExecute@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z @ 0x1800B2898
 * Callers:
 *     ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x1800B2738 (-_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030BF4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall CShellExecute::_InitICIX(CShellExecute *this, struct _CMINVOKECOMMANDINFOEX *a2, void **a3)
{
  int v6; // edx
  const WCHAR *v7; // rsi
  const WCHAR *v8; // rcx
  __int64 v9; // rbp
  unsigned int v10; // eax
  __int64 v11; // r15
  int v12; // eax
  unsigned int v13; // edx
  __int64 v14; // rcx
  int v15; // r12d
  signed int v16; // esi
  unsigned int v17; // eax
  const WCHAR *lpVerbW; // rcx
  const CHAR *v19; // rdi
  const CHAR *v20; // rax
  const WCHAR *lpParametersW; // rcx
  CHAR *v22; // rdi
  const CHAR *v23; // rax
  const WCHAR *lpDirectoryW; // rcx
  CHAR *v25; // rdi

  *a3 = 0LL;
  memset_0(a2, 0, sizeof(struct _CMINVOKECOMMANDINFOEX));
  v6 = 17664;
  a2->cbSize = 104;
  a2->fMask = 17664;
  if ( (*((_DWORD *)this + 44) & 0x4000000) != 0 )
  {
    v6 = 67126528;
    a2->fMask = 67126528;
  }
  v7 = &pszStart;
  a2->hwnd = (HWND)*((_QWORD *)this + 16);
  v8 = &pszStart;
  a2->nShow = *((_DWORD *)this + 35);
  a2->lpVerbW = (LPCWSTR)*((_QWORD *)this + 12);
  a2->lpParametersW = (LPCWSTR)*((_QWORD *)this + 11);
  if ( *((_QWORD *)this + 29) )
    v8 = (const WCHAR *)*((_QWORD *)this + 29);
  a2->lpDirectoryW = v8;
  if ( *((_DWORD *)this + 49) )
  {
    a2->ptInvoke = (POINT)*((_QWORD *)this + 18);
    a2->fMask = v6 | 0x20000000;
  }
  v9 = (unsigned int)WideCharToMultiByte(0, 0, *((LPCWCH *)this + 12), -1, 0LL, 0, 0LL, 0LL);
  v10 = WideCharToMultiByte(0, 0, *((LPCWCH *)this + 11), -1, 0LL, 0, 0LL, 0LL);
  if ( *((_QWORD *)this + 29) )
    v7 = (const WCHAR *)*((_QWORD *)this + 29);
  v11 = v10;
  v12 = WideCharToMultiByte(0, 0, v7, -1, 0LL, 0, 0LL, 0LL);
  v13 = v11 + v9;
  v14 = 0xFFFFFFFFLL;
  v15 = v12;
  if ( (int)v11 + (int)v9 < (unsigned int)v9 )
  {
    v13 = -1;
    v16 = -2147024362;
  }
  else
  {
    v16 = 0;
  }
  if ( v16 >= 0 )
  {
    v17 = v13 + v12;
    if ( v17 >= v13 )
      v14 = v17;
    v16 = v17 < v13 ? 0x80070216 : 0;
    if ( v17 >= v13 )
    {
      v16 = 0;
      if ( (_DWORD)v14 )
      {
        v16 = CTLocalAllocPolicy::Alloc((void *)v14, 64, (unsigned int)v14, a3);
        if ( v16 >= 0 )
        {
          lpVerbW = a2->lpVerbW;
          v19 = (const CHAR *)*a3;
          if ( lpVerbW )
          {
            SHUnicodeToAnsi(lpVerbW, (PSTR)*a3, v9);
            v20 = v19;
          }
          else
          {
            v20 = 0LL;
          }
          lpParametersW = a2->lpParametersW;
          v22 = (CHAR *)&v19[v9];
          a2->lpVerb = v20;
          if ( lpParametersW )
          {
            SHUnicodeToAnsi(lpParametersW, v22, v11);
            v23 = v22;
          }
          else
          {
            v23 = 0LL;
          }
          lpDirectoryW = a2->lpDirectoryW;
          v25 = &v22[v11];
          a2->lpParameters = v23;
          if ( lpDirectoryW )
            SHUnicodeToAnsi(lpDirectoryW, v25, v15);
          else
            v25 = 0LL;
          a2->lpDirectory = v25;
        }
      }
    }
  }
  return (unsigned int)v16;
}
