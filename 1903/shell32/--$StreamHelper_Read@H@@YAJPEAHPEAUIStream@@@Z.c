/*
 * XREFs of ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x1800C9434
 * Callers:
 *     ?Deserialize@DesktopDictionary@@UEAAJPEAUIStream@@@Z @ 0x1800C5BC0 (-Deserialize@DesktopDictionary@@UEAAJPEAUIStream@@@Z.c)
 *     ?Deserialize@IconNameTable@@UEAAJPEAUIStream@@@Z @ 0x1800C6010 (-Deserialize@IconNameTable@@UEAAJPEAUIStream@@@Z.c)
 *     ?Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z @ 0x1800C60A0 (-Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z.c)
 *     ?Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z @ 0x1800C6660 (-Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z.c)
 *     ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x1800C6A04 (-ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StreamHelper_Read<int>(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _BYTE v5[8]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, a1, 4LL, v5);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3C,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayouthelpers.h",
    (const char *)(unsigned int)v2);
  return v3;
}
