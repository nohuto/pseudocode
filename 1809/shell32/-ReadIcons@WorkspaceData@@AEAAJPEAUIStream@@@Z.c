/*
 * XREFs of ?ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z @ 0x18002810C
 * Callers:
 *     ?Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z @ 0x180027B80 (-Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z @ 0x1800280B0 (--$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180028EC8 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?Alloc@?$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z @ 0x18002A0B0 (-Alloc@-$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WorkspaceData::ReadIcons(WorkspaceData *this, struct IStream *a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  int PtrAt; // edi
  __int64 v7; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = StreamHelper_Read<unsigned __int64>((__int64)&v12, (__int64)a2);
  if ( v4 < 0 )
  {
    v9 = 129LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v4,
      v11);
    return (unsigned int)v4;
  }
  if ( v12 > 0x1000 )
    return 2147942487LL;
  v4 = SimpleList<IconGridItemWorker>::Alloc((char *)this + 80);
  if ( v4 < 0 )
  {
    v9 = 131LL;
    goto LABEL_11;
  }
  v5 = 0LL;
  if ( !v12 )
    return 0LL;
  while ( 1 )
  {
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((char *)this + 80, v5, &v11);
    if ( PtrAt < 0 )
      break;
    v7 = v11;
    *(_QWORD *)(v11 + 40) = *((_QWORD *)this + 2);
    PtrAt = (*(__int64 (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v7 + 8LL))(v7, a2);
    if ( PtrAt < 0 )
    {
      v10 = 139LL;
      goto LABEL_15;
    }
    if ( ++v5 >= v12 )
      return 0LL;
  }
  v10 = 135LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)PtrAt,
    v11);
  return (unsigned int)PtrAt;
}
