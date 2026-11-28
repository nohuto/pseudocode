/*
 * XREFs of ?DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z @ 0x180557AC4
 * Callers:
 *     ?DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z @ 0x180558300 (-DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18007AB34 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ??_GIconGridItemWorker@@QEAAPEAXI@Z @ 0x1804083F8 (--_GIconGridItemWorker@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall WorkspaceData::DeleteIcon(WorkspaceData *this, LPCWSTR *a2)
{
  unsigned __int64 v2; // rdi
  __int64 *v5; // rbx
  int PtrAt; // eax
  unsigned int v7; // ebp
  unsigned __int64 v9; // rax
  __int64 v10; // rdx
  IconGridItemWorker *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( *((_QWORD *)this + 11) )
  {
    v5 = (__int64 *)((char *)this + 80);
    while ( 1 )
    {
      PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt(v5, v2, &v13);
      v7 = PtrAt;
      if ( PtrAt < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x34E,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
          (const char *)(unsigned int)PtrAt);
        return v7;
      }
      if ( !lstrcmpW(*(LPCWSTR *)(v13 + 32), a2[2]) )
        break;
      if ( ++v2 >= *((_QWORD *)this + 11) )
        return 0LL;
    }
    v9 = v5[1];
    if ( v2 >= v9 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
        (const char *)0x80070057LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
        (const char *)0x80070057LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x352,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    v10 = *v5;
    v11 = *(IconGridItemWorker **)(*v5 + 8 * v2);
    if ( v11 )
    {
      IconGridItemWorker::`scalar deleting destructor'(v11);
      v10 = *v5;
      v9 = v5[1];
    }
    *(_QWORD *)(v10 + 8 * v2) = *(_QWORD *)(v10 + 8 * v9 - 8);
    *(_QWORD *)(*v5 + 8 * v5[1]-- - 8) = 0LL;
  }
  return 0LL;
}
