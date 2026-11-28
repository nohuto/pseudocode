/*
 * XREFs of ?GetPaneState@CFolderShortcut@@UEAAJAEBU_GUID@@PEAK@Z @ 0x1803972D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180399024 (-_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderShortcut::GetPaneState(CFolderShortcut *this, const struct _GUID *a2, unsigned int *a3)
{
  int TargetFolder; // ebx
  void *v7; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  TargetFolder = CFolderShortcut::_GetTargetFolder(
                   (CFolderShortcut *)((char *)this - 120),
                   &GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc,
                   &v7);
  if ( TargetFolder >= 0 )
  {
    TargetFolder = (*(__int64 (__fastcall **)(void *, const struct _GUID *, unsigned int *))(*(_QWORD *)v7 + 24LL))(
                     v7,
                     a2,
                     a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)TargetFolder;
}
