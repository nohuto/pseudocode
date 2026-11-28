/*
 * XREFs of ?Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z @ 0x18003D670
 * Callers:
 *     <none>
 * Callees:
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x18003D60C (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     ?ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z @ 0x18003DCE8 (-ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1802B5770 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall WorkspaceData::Deserialize(WorkspaceData *this, struct IStream *a2)
{
  int v4; // eax
  int Icons; // ebx
  int v6; // ecx
  int v7; // eax
  int v8; // eax
  __int64 v10; // rdx
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-38h]
  char v13[4]; // [rsp+30h] [rbp-28h] BYREF
  int v14; // [rsp+34h] [rbp-24h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_DWORD *)v13 = 0;
  v14 = 0;
  v4 = StreamHelper_Read<int>((__int64)&v14, (__int64)a2);
  Icons = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x66,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v4,
      v12);
    v6 = *(_DWORD *)v13;
  }
  else
  {
    v6 = v14;
    if ( (unsigned int)(v14 - 65537) > 1 )
    {
      Icons = -2147023881;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x6A,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)0x800703F7LL,
        (int)"WorkspaceData::ReadVersionInfo fails due to %d",
        v13);
      goto LABEL_17;
    }
    *(_DWORD *)v13 = v14;
    Icons = 0;
  }
  if ( Icons < 0 )
  {
LABEL_17:
    v10 = 30LL;
    goto LABEL_19;
  }
  if ( v6 > 65537 )
  {
    v7 = StreamHelper_Read<int>((__int64)this + 72, (__int64)a2);
    Icons = v7;
    if ( v7 < 0 )
    {
      v11 = 121LL;
    }
    else
    {
      v7 = StreamHelper_Read<int>((__int64)this + 76, (__int64)a2);
      Icons = v7;
      if ( v7 >= 0 )
      {
        Icons = 0;
        goto LABEL_9;
      }
      v11 = 122LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v7,
      v12);
LABEL_9:
    if ( Icons < 0 )
    {
      v10 = 33LL;
      goto LABEL_19;
    }
  }
  v8 = (*(__int64 (__fastcall **)(char *, struct IStream *))(*((_QWORD *)this + 3) + 8LL))((char *)this + 24, a2);
  Icons = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x73,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v8,
      v12);
  else
    Icons = 0;
  if ( Icons < 0 )
  {
    v10 = 35LL;
  }
  else
  {
    Icons = WorkspaceData::ReadIcons(this, a2);
    if ( Icons >= 0 )
      return 0LL;
    v10 = 36LL;
  }
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)Icons,
    v12);
  return (unsigned int)Icons;
}
