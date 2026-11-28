/*
 * XREFs of ?RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z @ 0x180042144
 * Callers:
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180041F50 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 * Callees:
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x180042DC0 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180043EB8 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Delete@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z @ 0x1805834F8 (-Delete@-$SimpleList@VDesktopData@@@@QEAAJ_K@Z.c)
 */

__int64 __fastcall DesktopDictionary::RemoveInMemoryDesktop(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        bool *a3)
{
  unsigned __int64 v6; // rbx
  int Desktop; // esi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v14; // [rsp+40h] [rbp+8h] BYREF
  DesktopData *v15; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0;
  while ( 2 )
  {
    v6 = 0LL;
    if ( !*((_QWORD *)this + 9) )
      return 0LL;
    while ( 1 )
    {
      Desktop = DesktopDictionary::GetDesktop(this, v6, &v15);
      if ( Desktop < 0 )
      {
        v11 = 502LL;
        goto LABEL_13;
      }
      if ( v15 != a2 )
        break;
LABEL_5:
      if ( ++v6 >= *((_QWORD *)this + 9) )
        return 0LL;
    }
    Desktop = DesktopData::ShouldSerialize(v15, &v14);
    if ( Desktop < 0 )
    {
      v11 = 506LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)Desktop,
        v12);
      return (unsigned int)Desktop;
    }
    if ( v14 )
      goto LABEL_5;
    *a3 = 1;
    v9 = SimpleList<DesktopData>::Delete((char *)this + 64, v6);
    v10 = v9;
    if ( v9 >= 0 )
      continue;
    break;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1FF,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v9,
    v12);
  return v10;
}
