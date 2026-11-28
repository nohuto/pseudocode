/*
 * XREFs of ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18004096C
 * Callers:
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x180040850 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z @ 0x180041534 (-ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z.c)
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180041F50 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x180042270 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800427EC (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180043EB8 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::EscrowWaitComplete(DesktopIconLayoutDataModel *this)
{
  unsigned __int64 *v1; // r14
  DesktopDictionary *v2; // rsi
  int Desktop; // ebx
  DesktopData *v4; // rbx
  int v5; // edi
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct DesktopData *v11; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 120) )
    return 0LL;
  v1 = (unsigned __int64 *)((char *)this + 112);
  v2 = (DesktopIconLayoutDataModel *)((char *)this + 16);
  Desktop = DesktopDictionary::GetDesktop(
              (DesktopIconLayoutDataModel *)((char *)this + 16),
              *((_QWORD *)this + 14),
              &v11);
  if ( Desktop < 0 )
  {
    v7 = 183LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)(unsigned int)Desktop,
      v9);
    return (unsigned int)Desktop;
  }
  v4 = v11;
  if ( !v11 )
    return 0LL;
  LODWORD(v11) = 0;
  v5 = DesktopData::CommitEscrowedIcons(v4, (enum SetIconFlags *)&v11);
  if ( v5 < 0 )
  {
    v8 = 190LL;
  }
  else
  {
    v5 = DesktopDictionary::ResolveIconsAgainstCurrentDesktop(v2, v4);
    if ( v5 < 0 )
    {
      v8 = 192LL;
    }
    else
    {
      v5 = DesktopDictionary::RemoveUneccessaryLinks(v2, v4, v1);
      if ( v5 >= 0 )
      {
        Desktop = DesktopDictionary::Purge(v2, v4, v1);
        if ( Desktop >= 0 )
          return 0LL;
        v7 = 196LL;
        goto LABEL_11;
      }
      v8 = 194LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)v5,
    v9);
  return (unsigned int)v5;
}
