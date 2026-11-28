/*
 * XREFs of ?_SetThumbnail@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802025B8
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180202048 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     GetFolderString @ 0x1801AC388 (GetFolderString.c)
 *     ?_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x180201CBC (-_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 */

void __fastcall CFolderCustomize::_SetThumbnail(CFolderCustomize *this, HWND a2)
{
  char *v2; // rdi
  IPropertyBag *v4; // rcx
  struct ICachedPrivateProfile *v5; // [rsp+30h] [rbp-18h] BYREF

  v2 = (char *)this + 64;
  v4 = (IPropertyBag *)*((_QWORD *)this + 4);
  *(_WORD *)v2 = 0;
  if ( PSPropertyBag_ReadStr(v4, L"Logo", (LPWSTR)v2, 260) < 0 && (int)CFolderCustomize::_GetDesktopIni(this, &v5) >= 0 )
  {
    GetFolderString((__int64)v5, (__int64)L".ShellClassInfo", (__int64)L"Logo", v2);
    (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  *((_DWORD *)this + 10) = *(unsigned __int16 *)v2;
}
