/*
 * XREFs of ?Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z @ 0x1804DBF00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x1804DA94C (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     ?ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z @ 0x1804DC528 (-ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z.c)
 *     ?ReadVersionInfo@WorkspaceData@@AEAAJPEAUIStream@@PEAH@Z @ 0x1804DC63C (-ReadVersionInfo@WorkspaceData@@AEAAJPEAUIStream@@PEAH@Z.c)
 */

__int64 __fastcall WorkspaceData::Deserialize(WorkspaceData *this, struct IStream *a2)
{
  int Icons; // ebx
  __int64 v5; // rdx
  int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  int v10; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v10 = 0;
  Icons = WorkspaceData::ReadVersionInfo(this, a2, &v10);
  if ( Icons < 0 )
  {
    v5 = 30LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)Icons);
    return (unsigned int)Icons;
  }
  if ( v10 > 65537 )
  {
    v7 = StreamHelper_Read<int>((__int64)this + 72, (__int64)a2);
    Icons = v7;
    if ( v7 >= 0 )
    {
      v7 = StreamHelper_Read<int>((__int64)this + 76, (__int64)a2);
      Icons = v7;
      if ( v7 >= 0 )
      {
        Icons = 0;
LABEL_11:
        if ( Icons < 0 )
        {
          v5 = 33LL;
          goto LABEL_3;
        }
        goto LABEL_13;
      }
      v8 = 122LL;
    }
    else
    {
      v8 = 121LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_11;
  }
LABEL_13:
  v9 = (*(__int64 (__fastcall **)(char *, struct IStream *))(*((_QWORD *)this + 3) + 8LL))((char *)this + 24, a2);
  Icons = v9;
  if ( v9 >= 0 )
    Icons = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x73,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v9);
  if ( Icons < 0 )
  {
    v5 = 35LL;
    goto LABEL_3;
  }
  Icons = WorkspaceData::ReadIcons(this, a2);
  if ( Icons < 0 )
  {
    v5 = 36LL;
    goto LABEL_3;
  }
  return 0LL;
}
