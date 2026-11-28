/*
 * XREFs of ?Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z @ 0x1804DCF60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18039F7F0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x1804DA94C (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     ?StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z @ 0x1804DB1A8 (-StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x1804DDBC0 (-ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z.c)
 */

__int64 __fastcall DesktopData::Deserialize(DesktopData *this, struct IStream *a2)
{
  int v4; // eax
  int Workspaces; // ebx
  __int64 v6; // rdx
  char *v8; // [rsp+28h] [rbp-30h]
  unsigned __int16 *v9; // [rsp+38h] [rbp-20h] BYREF
  char v10; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = StreamHelper_Read<int>((__int64)this + 104, (__int64)a2);
  Workspaces = v4;
  if ( v4 >= 0 )
  {
    if ( (unsigned int)(*((_DWORD *)this + 26) - 65537) > 1 )
    {
      LODWORD(v8) = *((_DWORD *)this + 26);
      Workspaces = -2147023881;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x3D3,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x800703F7LL,
        (__int64)"DesktopData::ReadVersionInfo fails due to %d",
        v8);
LABEL_7:
      v6 = 116LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)Workspaces);
      return (unsigned int)Workspaces;
    }
    Workspaces = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3CF,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v4);
  }
  if ( Workspaces < 0 )
    goto LABEL_7;
  v9 = 0LL;
  v10 = 1;
  Workspaces = StreamHelper_ReadString(a2, &v9);
  if ( v10 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)this + 3,
      v9);
  if ( Workspaces >= 0 )
    Workspaces = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E1,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)Workspaces);
  if ( Workspaces < 0 )
  {
    v6 = 117LL;
    goto LABEL_8;
  }
  Workspaces = DesktopData::ReadWorkspaces(this, a2);
  if ( Workspaces < 0 )
  {
    v6 = 118LL;
    goto LABEL_8;
  }
  return 0LL;
}
