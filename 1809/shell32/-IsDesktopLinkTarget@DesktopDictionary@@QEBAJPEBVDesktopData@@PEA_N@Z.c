/*
 * XREFs of ?IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z @ 0x18001C944
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x18002BB14 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 *     ?Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z @ 0x180049280 (-Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z.c)
 * Callees:
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18004AAE4 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DesktopDictionary::IsDesktopLinkTarget(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        bool *a3)
{
  unsigned __int64 v3; // rbx
  int Desktop; // eax
  unsigned int v8; // edi
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct DesktopData *v12; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  *a3 = 0;
  if ( !*((_QWORD *)this + 8) )
    return 0LL;
  while ( 1 )
  {
    Desktop = DesktopDictionary::GetDesktop(this, v3, &v12);
    v8 = Desktop;
    if ( Desktop < 0 )
      break;
    if ( v12 != a2 && *((_QWORD *)v12 + 12) && *((const struct DesktopData **)v12 + 12) == a2 )
    {
      *a3 = 1;
      return 0LL;
    }
    if ( ++v3 >= *((_QWORD *)this + 8) )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12D,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)Desktop,
    v10);
  return v8;
}
