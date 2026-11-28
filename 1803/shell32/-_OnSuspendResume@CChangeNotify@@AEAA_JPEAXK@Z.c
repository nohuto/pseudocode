/*
 * XREFs of ?_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z @ 0x18002E894
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18002BFE0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?IsValid@CHANGELOCK@@QEBAHXZ @ 0x18002A348 (-IsValid@CHANGELOCK@@QEBAHXZ.c)
 *     ?_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z @ 0x18002A8EC (-_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18002E950 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Stop@CRunningTime@@QEAAXXZ @ 0x180099140 (-Stop@CRunningTime@@QEAAXXZ.c)
 */

__int64 __fastcall CChangeNotify::_OnSuspendResume(CChangeNotify *this, void *a2, DWORD a3)
{
  int v6; // edi
  CHANGELOCK *v7; // rax
  CHANGELOCK *v8; // rbx

  v6 = 0;
  v7 = _SHChangeNotification_Lock(a2, a3);
  v8 = v7;
  if ( v7 )
  {
    if ( (unsigned int)CHANGELOCK::IsValid(v7) )
    {
      *((_QWORD *)this + 25) = GetTickCount64();
      v6 = CChangeNotify::SuspendResume(this, *(unsigned int *)(*((_QWORD *)v8 + 3) + 16LL), *((_QWORD *)v8 + 1), 1LL);
      CRunningTime::Stop((CChangeNotify *)((char *)this + 168));
    }
    SHUnlockShared(*((void **)v8 + 3));
    LocalFree(v8);
  }
  SHFreeShared(a2, a3);
  return v6;
}
