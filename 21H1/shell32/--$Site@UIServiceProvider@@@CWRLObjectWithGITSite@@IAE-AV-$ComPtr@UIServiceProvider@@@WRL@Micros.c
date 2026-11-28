/*
 * XREFs of ??$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@XZ @ 0x69A3A033
 * Callers:
 *     ?QueryService@CLauncherUIMode@@UAGJABU_GUID@@0PAPAX@Z @ 0x69A43CD0 (-QueryService@CLauncherUIMode@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?Update@CLauncherUIMode@@UAGJPAUIUnknown@@@Z @ 0x69A472F0 (-Update@CLauncherUIMode@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int *__thiscall CWRLObjectWithGITSite::Site<IServiceProvider>(void *this, int *a2)
{
  void (__thiscall *v3)(_DWORD, void *, GUID *, int *); // esi

  *a2 = 0;
  v3 = *(void (__thiscall **)(_DWORD, void *, GUID *, int *))(*(_DWORD *)this + 16);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a2);
  v3(v3, this, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa, a2);
  return a2;
}
