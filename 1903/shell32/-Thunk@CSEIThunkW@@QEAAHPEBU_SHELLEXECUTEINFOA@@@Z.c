/*
 * XREFs of ?Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z @ 0x1801BEDF4
 * Callers:
 *     ShellExecuteExA @ 0x1801BFFE0 (ShellExecuteExA.c)
 *     WOWShellExecute @ 0x1801C00F0 (WOWShellExecute.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180035D90 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ConvertStrings @ 0x1801987A0 (ConvertStrings.c)
 *     ?_ThunkClass@@YA_NK@Z @ 0x1801BFBB8 (-_ThunkClass@@YA_NK@Z.c)
 */

__int64 __fastcall CSEIThunkW::Thunk(CSEIThunkW *this, const struct _SHELLEXECUTEINFOA *a2)
{
  ULONG fMask; // ecx
  _QWORD *v5; // rax
  unsigned int v6; // ebp
  int v7; // ebx
  int v8; // r15d
  LPWSTR *v9; // rbx
  int cchWideChar; // r14d
  __int64 v11; // rcx

  *(_DWORD *)this = 112;
  *((_DWORD *)this + 1) = a2->fMask;
  *((_QWORD *)this + 1) = a2->hwnd;
  *((_DWORD *)this + 12) = a2->nShow;
  fMask = a2->fMask;
  if ( (a2->fMask & 3) == 3 )
  {
    *((_QWORD *)this + 10) = a2->hkeyClass;
    fMask = a2->fMask;
  }
  if ( (fMask & 4) != 0 )
  {
    *((_QWORD *)this + 8) = a2->lpIDList;
    fMask = a2->fMask;
  }
  if ( (fMask & 0x20) != 0 )
  {
    *((_DWORD *)this + 22) = a2->dwHotKey;
    fMask = a2->fMask;
  }
  if ( (fMask & 0x200000) != 0 )
  {
    *((_QWORD *)this + 12) = a2->hIcon;
    fMask = a2->fMask;
  }
  _ThunkClass(fMask);
  v5 = ConvertStrings(5u);
  v6 = 0;
  *((_QWORD *)this + 14) = v5;
  if ( v5 )
  {
    v6 = 1;
    *((_QWORD *)this + 2) = *v5;
    *((_QWORD *)this + 3) = v5[1];
    *((_QWORD *)this + 4) = v5[2];
    *((_QWORD *)this + 5) = v5[3];
    *((_QWORD *)this + 9) = v5[4];
    *((_QWORD *)this + 7) = v5[5];
    if ( (a2->fMask & 0x400000) != 0 )
    {
      v7 = lstrlenA(a2->lpFile) + 1;
      v8 = v7 + lstrlenA(&a2->lpFile[v7]);
      v9 = (LPWSTR *)((char *)this + 120);
      cchWideChar = MultiByteToWideChar(0, 0, a2->lpFile, v8 + 1, 0LL, 0) + 1;
      if ( (int)_AllocArray<unsigned short,CTLocalAllocPolicy>(v11, 64, cchWideChar, (_QWORD *)this + 15) < 0 )
      {
        return 0;
      }
      else
      {
        MultiByteToWideChar(0, 0, a2->lpFile, v8 + 1, *v9, cchWideChar);
        *((_QWORD *)this + 3) = *v9;
      }
    }
  }
  return v6;
}
