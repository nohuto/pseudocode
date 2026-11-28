/*
 * XREFs of ?ReadVersionInfo@WorkspaceData@@AEAAJPEAUIStream@@PEAH@Z @ 0x1804DC63C
 * Callers:
 *     ?Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z @ 0x1804DBF00 (-Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18039F7F0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x1804DA94C (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 */

__int64 __fastcall WorkspaceData::ReadVersionInfo(WorkspaceData *this, struct IStream *a2, char *a3)
{
  int v4; // eax
  unsigned int v5; // edi
  int v7; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_DWORD *)a3 = 0;
  v7 = 0;
  v4 = StreamHelper_Read<int>((__int64)&v7, (__int64)a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( (unsigned int)(v7 - 65537) <= 1 )
    {
      *(_DWORD *)a3 = v7;
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x6A,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)0x800703F7LL,
        (__int64)"WorkspaceData::ReadVersionInfo fails due to %d",
        a3);
      return 2147943415LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x66,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
