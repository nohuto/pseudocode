/*
 * XREFs of ??$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z @ 0x1800433C4
 * Callers:
 *     ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z @ 0x180042970 (-ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z.c)
 *     ?ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z @ 0x180042DD4 (-ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z.c)
 *     ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x180042F78 (-ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z.c)
 *     ?ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z @ 0x1800431A4 (-ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z.c)
 *     ?StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z @ 0x1800432B4 (-StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StreamHelper_Read<unsigned __int64>(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _BYTE v5[8]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, a1, 8LL, v5);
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
