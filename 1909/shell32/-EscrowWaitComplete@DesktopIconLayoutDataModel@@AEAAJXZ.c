/*
 * XREFs of ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x18007B420
 * Callers:
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18007B0C0 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z @ 0x18007B3B0 (-ResolveIconsAgainstCurrentDesktop@DesktopDictionary@@QEBAJPEAVDesktopData@@W4SetIconFlags@@@Z.c)
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18007D144 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18007D37C (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z @ 0x18007E360 (-CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18007F9C4 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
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
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct DesktopData *v10; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 112) )
    return 0LL;
  v1 = (unsigned __int64 *)((char *)this + 104);
  v2 = (DesktopIconLayoutDataModel *)((char *)this + 16);
  Desktop = DesktopDictionary::GetDesktop(
              (DesktopIconLayoutDataModel *)((char *)this + 16),
              *((_QWORD *)this + 13),
              &v10);
  if ( Desktop < 0 )
  {
    v7 = 183LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)(unsigned int)Desktop);
    return (unsigned int)Desktop;
  }
  v4 = v10;
  if ( !v10 )
    return 0LL;
  LODWORD(v10) = 0;
  v5 = DesktopData::CommitEscrowedIcons(v4, (enum SetIconFlags *)&v10);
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
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
