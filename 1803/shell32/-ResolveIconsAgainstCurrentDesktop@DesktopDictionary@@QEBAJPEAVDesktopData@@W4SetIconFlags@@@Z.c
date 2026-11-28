/*
 * XREFs of ?ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z @ 0x180002B48
 * Callers:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18000244C (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 * Callees:
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180002868 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x1804DDE04 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 */

__int64 __fastcall DesktopDictionary::ResolveIconsAgainstCurrentDesktop(DesktopDictionary *a1, struct DesktopData *a2)
{
  unsigned __int64 v2; // rbx
  __int64 v5; // rdx
  int Desktop; // edi
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct DesktopData *v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( !*((_QWORD *)a1 + 8) )
    return 0LL;
  while ( 1 )
  {
    Desktop = DesktopDictionary::GetDesktop(a1, v2, &v11);
    if ( Desktop < 0 )
      break;
    if ( v11 != a2 )
    {
      Desktop = DesktopData::ResolveIconsAgainstCurrentDesktop(v11, v5, a2);
      if ( Desktop < 0 )
      {
        v8 = 255LL;
        goto LABEL_9;
      }
    }
    if ( ++v2 >= *((_QWORD *)a1 + 8) )
      return 0LL;
  }
  v8 = 252LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)Desktop,
    v9);
  return (unsigned int)Desktop;
}
