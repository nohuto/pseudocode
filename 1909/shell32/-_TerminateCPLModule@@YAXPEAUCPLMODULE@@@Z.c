/*
 * XREFs of ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x1800EED30
 * Callers:
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1800EEC54 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     DSA_DeleteAllItems @ 0x180030C60 (DSA_DeleteAllItems.c)
 *     DSA_Destroy @ 0x180031490 (DSA_Destroy.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800CB378 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x1800EF1C8 (-CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x180417BD8 (-_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 */

void __fastcall _TerminateCPLModule(struct CPLMODULE *a1)
{
  LPWSTR FileNameW; // rax
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  struct _DSA *v7; // rcx
  int v8; // esi
  int v9; // edi
  LPWSTR *ItemPtr; // rax
  ULONG_PTR Cookie; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)a1 + 1) )
  {
    if ( *((_QWORD *)a1 + 69) )
    {
      v7 = (struct _DSA *)*((_QWORD *)a1 + 70);
      if ( v7 )
      {
        v8 = *(_DWORD *)v7;
        v9 = 0;
        if ( *(int *)v7 > 0 )
        {
          do
          {
            ItemPtr = (LPWSTR *)g_pfn_DSA_GetItemPtr(*((HDSA *)a1 + 70), v9);
            _TerminateControl(a1, ItemPtr);
            ++v9;
          }
          while ( v9 < v8 );
          v7 = (struct _DSA *)*((_QWORD *)a1 + 70);
        }
        g_pfn_DSA_DeleteAllItems(v7);
        DSA_Destroy(*((HDSA *)a1 + 70));
        *((_QWORD *)a1 + 70) = 0LL;
      }
      CPL_CallEntry(a1, 0LL, 7u, 0LL, 0LL);
      *((_QWORD *)a1 + 69) = 0LL;
    }
    FileNameW = PathFindFileNameW((LPCWSTR)a1 + 16);
    LODWORD(Cookie) = 0;
    if ( !FileNameW
      || !*FileNameW
      || (SHRegGetBOOLWithREGSAM(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\DoNotUnload",
            FileNameW,
            0,
            (int *)&Cookie),
          !(_DWORD)Cookie) )
    {
      v3 = (void *)*((_QWORD *)a1 + 71);
      Cookie = 0LL;
      ActivateActCtx(v3, &Cookie);
      FreeLibrary(*((HMODULE *)a1 + 1));
      if ( Cookie )
        DeactivateActCtx(0, Cookie);
    }
    *((_QWORD *)a1 + 1) = 0LL;
  }
  *((_DWORD *)a1 + 4) = -1;
  v4 = (void *)*((_QWORD *)a1 + 72);
  if ( v4 )
  {
    if ( v4 != *((void **)a1 + 71) )
      ReleaseActCtx(v4);
    *((_QWORD *)a1 + 72) = 0LL;
  }
  v5 = (void *)*((_QWORD *)a1 + 71);
  if ( v5 )
  {
    ReleaseActCtx(v5);
    *((_QWORD *)a1 + 71) = 0LL;
  }
  v6 = (void *)*((_QWORD *)a1 + 3);
  if ( v6 )
  {
    CloseHandle(v6);
    *((_QWORD *)a1 + 3) = 0LL;
  }
}
