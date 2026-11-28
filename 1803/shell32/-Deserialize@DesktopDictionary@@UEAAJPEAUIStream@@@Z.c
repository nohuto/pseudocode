/*
 * XREFs of ?Deserialize@DesktopDictionary@@UEAAJPEAUIStream@@@Z @ 0x1804DAC90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18039F7F0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x1804DA94C (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z @ 0x1804DAEBC (-ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z.c)
 */

__int64 __fastcall DesktopDictionary::Deserialize(DesktopDictionary *this, struct IStream *a2)
{
  int v4; // eax
  int Desktops; // ebx
  __int64 v6; // rdx
  int v8; // eax
  char v9[8]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *((_BYTE *)this + 32) = 0;
  v4 = StreamHelper_Read<int>((__int64)v9, (__int64)a2);
  Desktops = v4;
  if ( v4 >= 0 )
  {
    if ( *(_DWORD *)v9 != 65539 )
    {
      Desktops = -2147023881;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xAF,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)0x800703F7LL,
        (__int64)"DesktopDictionary::ReadVersionInfo fails due to %d",
        v9);
LABEL_7:
      v6 = 32LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)Desktops);
      return (unsigned int)Desktops;
    }
    Desktops = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAC,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v4);
  }
  if ( Desktops < 0 )
    goto LABEL_7;
  *((_BYTE *)this + 32) = 1;
  v8 = (*(__int64 (__fastcall **)(char *, struct IStream *))(*((_QWORD *)this + 2) + 8LL))((char *)this + 16, a2);
  Desktops = v8;
  if ( v8 >= 0 )
    Desktops = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB6,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v8);
  if ( Desktops < 0 )
  {
    v6 = 34LL;
    goto LABEL_8;
  }
  Desktops = DesktopDictionary::ReadDesktops(this, a2);
  if ( Desktops < 0 )
  {
    v6 = 35LL;
    goto LABEL_8;
  }
  *((_BYTE *)this + 32) = 0;
  return 0LL;
}
