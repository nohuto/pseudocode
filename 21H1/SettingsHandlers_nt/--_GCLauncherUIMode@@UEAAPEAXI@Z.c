/*
 * XREFs of ??_GCLauncherUIMode@@UEAAPEAXI@Z @ 0x18016A510
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18016B4E0 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

CLauncherUIMode *__fastcall CLauncherUIMode::`scalar deleting destructor'(CLauncherUIMode *this, char a2)
{
  __int64 v4; // rcx

  *((_DWORD *)this + 37) = -1073741823;
  v4 = *((_QWORD *)this + 17);
  if ( v4 )
  {
    *((_QWORD *)this + 17) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
