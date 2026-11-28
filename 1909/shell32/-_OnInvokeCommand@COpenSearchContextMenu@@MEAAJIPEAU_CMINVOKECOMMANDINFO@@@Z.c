/*
 * XREFs of ?_OnInvokeCommand@COpenSearchContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804CBF30
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     GetShellItemsAsTextHGLOBAL @ 0x1801F5C6C (GetShellItemsAsTextHGLOBAL.c)
 *     ??_GCOpenLocationTask@@QEAAPEAXI@Z @ 0x1804CBD20 (--_GCOpenLocationTask@@QEAAPEAXI@Z.c)
 *     ?SetClipboardText@@YAJPEAUHWND__@@PEAX@Z @ 0x1804ECB6C (-SetClipboardText@@YAJPEAUHWND__@@PEAX@Z.c)
 */

__int64 __fastcall COpenSearchContextMenu::_OnInvokeCommand(
        COpenSearchContextMenu *this,
        int a2,
        struct _CMINVOKECOMMANDINFO *a3)
{
  int ShellItemsAsTextHGLOBAL; // ebx
  IUnknown *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  void *v9; // rdi
  unsigned __int64 v10; // r9
  HWND hwnd; // rcx
  const WCHAR *v12; // r8
  __int64 v14; // [rsp+20h] [rbp-48h]
  HGLOBAL hMem; // [rsp+30h] [rbp-38h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-30h] BYREF

  ShellItemsAsTextHGLOBAL = -2147467259;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      ShellItemsAsTextHGLOBAL = GetShellItemsAsTextHGLOBAL(*((_QWORD *)this + 8), 10, (STRSAFE_LPWSTR *)&hMem);
      if ( ShellItemsAsTextHGLOBAL >= 0 )
      {
        v6 = (IUnknown *)*((_QWORD *)this + 3);
        phwnd = 0LL;
        IUnknown_GetWindow(v6, &phwnd);
        ShellItemsAsTextHGLOBAL = SetClipboardText(phwnd, hMem);
        if ( ShellItemsAsTextHGLOBAL < 0 )
          GlobalFree(hMem);
      }
    }
  }
  else
  {
    v7 = DirectUI::HAllocAndZero((DirectUI *)0x18);
    v9 = v7;
    if ( v7 )
    {
      *v7 = 0LL;
      v7[1] = 0LL;
      v7[2] = 0LL;
    }
    else
    {
      v9 = 0LL;
    }
    if ( v9 )
    {
      v10 = -1LL;
      hwnd = a3->hwnd;
      v12 = (const WCHAR *)*((_QWORD *)this + 9);
      *((_DWORD *)v9 + 2) = *((_DWORD *)this + 20);
      *(_QWORD *)v9 = hwnd;
      do
        ++v10;
      while ( v12[v10] );
      ShellItemsAsTextHGLOBAL = _AllocStringWorker<CTCoAllocPolicy>((__int64)hwnd, v8, v12, v10, v14, (char **)v9 + 2);
      if ( ShellItemsAsTextHGLOBAL >= 0 )
      {
        if ( SHCreateThread(COpenLocationTask::s_OpenLocation, v9, 8u, 0LL) )
          return 0;
        ShellItemsAsTextHGLOBAL = ResultFromKnownLastError();
        if ( ShellItemsAsTextHGLOBAL >= 0 )
          return (unsigned int)ShellItemsAsTextHGLOBAL;
      }
      COpenLocationTask::`scalar deleting destructor'((COpenLocationTask *)v9);
      return (unsigned int)ShellItemsAsTextHGLOBAL;
    }
    return (unsigned int)-2147024882;
  }
  return (unsigned int)ShellItemsAsTextHGLOBAL;
}
