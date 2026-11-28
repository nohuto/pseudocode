/*
 * XREFs of ?_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z @ 0x1800A5430
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180062910 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800600E0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_SHChangeNotification_Unlock@@YAHPEAUCHANGELOCK@@@Z @ 0x1800A54EC (-_SHChangeNotification_Unlock@@YAHPEAUCHANGELOCK@@@Z.c)
 *     ?Stop@CRunningTime@@QEAAXXZ @ 0x1800A5530 (-Stop@CRunningTime@@QEAAXXZ.c)
 *     ?IsValid@CHANGELOCK@@QEBAHXZ @ 0x1800A55B8 (-IsValid@CHANGELOCK@@QEBAHXZ.c)
 *     ?_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z @ 0x1800A5654 (-_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z.c)
 */

__int64 __fastcall CChangeNotify::_OnSuspendResume(CChangeNotify *this, void *a2, unsigned int a3)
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
      *((_QWORD *)this + 26) = GetTickCount64();
      v6 = CChangeNotify::SuspendResume(
             (__int64)this,
             *(_DWORD *)(*((_QWORD *)v8 + 3) + 16LL),
             *((const struct _ITEMIDLIST_ABSOLUTE **)v8 + 1),
             1);
      CRunningTime::Stop((CChangeNotify *)((char *)this + 176));
    }
    _SHChangeNotification_Unlock(v8);
  }
  SHFreeShared(a2, a3);
  return v6;
}
