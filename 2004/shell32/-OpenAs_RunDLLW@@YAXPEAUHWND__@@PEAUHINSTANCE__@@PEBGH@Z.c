/*
 * XREFs of ?OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z @ 0x1801C5C00
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180063A20 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?WaitForRefs@CThreadRefHost@@QEAAXXZ @ 0x1801C688C (-WaitForRefs@CThreadRefHost@@QEAAXXZ.c)
 *     ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z @ 0x1801C6930 (-_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall OpenAs_RunDLLW(HWND a1, HINSTANCE a2, const unsigned __int16 *a3)
{
  HRESULT v5; // esi
  OPEN_AS_INFO_FLAGS v6; // ebx
  _openasinfo v7; // [rsp+20h] [rbp-40h] BYREF
  void **v8; // [rsp+38h] [rbp-28h] BYREF
  LONG pcRef; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *ppunk; // [rsp+48h] [rbp-18h] BYREF

  SetProcessDPIAware();
  v5 = SHCoInitialize();
  pcRef = 0;
  ppunk = 0LL;
  SHCreateThreadRef(&pcRef, &ppunk);
  SHSetThreadRef(ppunk);
  v8 = &CProcessAndThreadRefHost::`vftable';
  SetProcessReference(ppunk);
  v7.pcszFile = a3;
  v7.pcszClass = 0LL;
  v6 = 15;
  if ( PathIsURLW(a3) )
    v6 = 207;
  v7.oaifInFlags = v6;
  _OpenWithDialogImmersive(a1, &v7);
  CThreadRefHost::WaitForRefs((CThreadRefHost *)&v8);
  if ( !v5 )
    CoUninitialize();
  v8 = &CThreadRefHost::`vftable';
  CThreadRefHost::WaitForRefs((CThreadRefHost *)&v8);
}
