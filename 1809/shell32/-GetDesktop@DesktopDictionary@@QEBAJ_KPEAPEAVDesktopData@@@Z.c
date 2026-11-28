/*
 * XREFs of ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18004AAE4
 * Callers:
 *     ?IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z @ 0x18001C944 (-IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z.c)
 *     ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z @ 0x1800277C0 (-ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z.c)
 *     ?WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180028430 (-WriteDesktops@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x18002AEE8 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18002B3C0 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18002B4C0 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18002B58C (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18002B6FC (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z @ 0x18002B8AC (-RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z.c)
 *     ?FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z @ 0x18002B938 (-FindDesktopIndex@DesktopDictionary@@QEBAJPEBGPEBVDesktopData@@PEA_KPEA_N@Z.c)
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x18002BA44 (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18002BF68 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z @ 0x18002C00C (-ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z.c)
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x18002F3B0 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x18004A1A0 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x18004A950 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1800C9F90 (-GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z @ 0x1800CA080 (-GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DesktopDictionary::GetDesktop(DesktopDictionary *this, unsigned __int64 a2, struct DesktopData **a3)
{
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-8h]
  int v5; // [rsp+20h] [rbp-8h]
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 >= *((_QWORD *)this + 8) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
      (const char *)0x80070057LL,
      v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
      (const char *)0x80070057LL,
      v5);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF3,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x80070057LL,
      v6);
    return 2147942487LL;
  }
  else
  {
    result = 0LL;
    *a3 = *(struct DesktopData **)(*((_QWORD *)this + 7) + 8 * a2);
  }
  return result;
}
