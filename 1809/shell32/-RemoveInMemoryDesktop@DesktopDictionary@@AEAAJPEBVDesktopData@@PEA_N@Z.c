/*
 * XREFs of ?RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z @ 0x18002B8AC
 * Callers:
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18002B6FC (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 * Callees:
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x180028694 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18004AAE4 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GDesktopData@@QEAAPEAXI@Z @ 0x180408C98 (--_GDesktopData@@QEAAPEAXI@Z.c)
 *     ?ValidateIndex@?$SimpleList@VDesktopData@@@@QEBAJ_K@Z @ 0x180554410 (-ValidateIndex@-$SimpleList@VDesktopData@@@@QEBAJ_K@Z.c)
 */

__int64 __fastcall DesktopDictionary::RemoveInMemoryDesktop(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        bool *a3)
{
  unsigned __int64 v6; // rbx
  int Desktop; // edi
  __int64 *v9; // rsi
  int v10; // eax
  __int64 v11; // rdx
  DesktopData *v12; // rcx
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  bool v16; // [rsp+50h] [rbp+8h] BYREF
  DesktopData *v17; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0;
  while ( 1 )
  {
    v6 = 0LL;
    if ( !*((_QWORD *)this + 8) )
      return 0LL;
    while ( 1 )
    {
      Desktop = DesktopDictionary::GetDesktop(this, v6, &v17);
      if ( Desktop < 0 )
      {
        v13 = 502LL;
        goto LABEL_18;
      }
      if ( v17 != a2 )
      {
        Desktop = DesktopData::ShouldSerialize(v17, &v16);
        if ( Desktop < 0 )
        {
          v13 = 506LL;
          goto LABEL_18;
        }
        if ( !v16 )
          break;
      }
      if ( ++v6 >= *((_QWORD *)this + 8) )
        return 0LL;
    }
    v9 = (__int64 *)((char *)this + 56);
    *a3 = 1;
    v10 = SimpleList<DesktopData>::ValidateIndex((char *)this + 56, v6);
    Desktop = v10;
    if ( v10 >= 0 )
    {
      v11 = *v9;
      v12 = *(DesktopData **)(*v9 + 8 * v6);
      if ( v12 )
      {
        DesktopData::`scalar deleting destructor'(v12, v11);
        v11 = *v9;
      }
      *(_QWORD *)(v11 + 8 * v6) = *(_QWORD *)(v11 + 8LL * *((_QWORD *)this + 8) - 8);
      *(_QWORD *)(*v9 + 8LL * (*((_QWORD *)this + 8))-- - 8) = 0LL;
      Desktop = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
        (const char *)(unsigned int)v10,
        v14);
    }
    if ( Desktop < 0 )
    {
      v13 = 511LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
        (const char *)(unsigned int)Desktop,
        v14);
      return (unsigned int)Desktop;
    }
  }
}
