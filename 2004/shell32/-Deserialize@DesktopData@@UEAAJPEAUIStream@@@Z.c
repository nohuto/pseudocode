/*
 * XREFs of ?Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z @ 0x18003BA80
 * Callers:
 *     <none>
 * Callees:
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x18003D60C (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x18003D778 (-ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z.c)
 *     ?StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z @ 0x18003DB6C (-StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1802B5770 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall DesktopData::Deserialize(DesktopData *this, struct IStream *a2)
{
  int v4; // eax
  int Workspaces; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-38h]
  char *v9; // [rsp+28h] [rbp-30h]
  unsigned __int16 *v10; // [rsp+38h] [rbp-20h] BYREF
  char v11; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = StreamHelper_Read<int>((char *)this + 104);
  Workspaces = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x403,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v4,
      v8);
  }
  else
  {
    if ( (unsigned int)(*((_DWORD *)this + 26) - 65537) > 1 )
    {
      LODWORD(v9) = *((_DWORD *)this + 26);
      Workspaces = -2147023881;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x407,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x800703F7LL,
        (int)"DesktopData::ReadVersionInfo fails due to %d",
        v9);
      goto LABEL_14;
    }
    Workspaces = 0;
  }
  if ( Workspaces < 0 )
  {
LABEL_14:
    v7 = 116LL;
    goto LABEL_16;
  }
  v10 = 0LL;
  v11 = 1;
  Workspaces = StreamHelper_ReadString(a2, &v10);
  if ( v11 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (char *)this + 24,
      v10);
  if ( Workspaces < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x415,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)Workspaces,
      v8);
  else
    Workspaces = 0;
  if ( Workspaces < 0 )
  {
    v7 = 117LL;
  }
  else
  {
    Workspaces = DesktopData::ReadWorkspaces(this, a2);
    if ( Workspaces >= 0 )
      return 0LL;
    v7 = 118LL;
  }
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)Workspaces,
    v8);
  return (unsigned int)Workspaces;
}
