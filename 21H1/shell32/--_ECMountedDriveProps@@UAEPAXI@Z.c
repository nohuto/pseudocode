/*
 * XREFs of ??_ECMountedDriveProps@@UAEPAXI@Z @ 0x69AD9DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

CMountedDriveProps *__thiscall CMountedDriveProps::`vector deleting destructor'(CMountedDriveProps *this, char a2)
{
  int v3; // ecx
  CMountPoint *v4; // ecx
  void (__stdcall *v6)(LPVOID); // [esp+Ch] [ebp-18h] BYREF
  int v7; // [esp+10h] [ebp-14h] BYREF

  v3 = *((_DWORD *)this + 4);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  v4 = (CMountPoint *)*((_DWORD *)this + 3);
  if ( v4 )
    CMountPoint::Release(v4);
  if ( *((_DWORD *)this + 1) )
  {
    v7 = *((_DWORD *)this + 1);
    v6 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, &v7);
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
