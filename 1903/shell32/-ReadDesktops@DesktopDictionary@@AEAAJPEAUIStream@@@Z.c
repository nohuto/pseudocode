/*
 * XREFs of ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z @ 0x1800C5D9C
 * Callers:
 *     ?Deserialize@DesktopDictionary@@UEAAJPEAUIStream@@@Z @ 0x1800C5BC0 (-Deserialize@DesktopDictionary@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180043BA4 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z @ 0x1800C5C80 (-Alloc@-$SimpleList@VDesktopData@@@@QEAAJ_K@Z.c)
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800C879C (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ??$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z @ 0x1800C93D8 (--$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopDictionary::ReadDesktops(DesktopDictionary *this, struct IStream *a2)
{
  int v4; // ebx
  unsigned __int64 v5; // rbx
  int Desktop; // edi
  struct DesktopData *v7; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  struct DesktopData *v11; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = StreamHelper_Read<unsigned __int64>(&v12);
  if ( v4 < 0 )
  {
    v9 = 189LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( v12 > 0x100 )
    return 2147942487LL;
  v4 = SimpleList<DesktopData>::Alloc((_QWORD *)this + 7, v12);
  if ( v4 < 0 )
  {
    v9 = 191LL;
    goto LABEL_12;
  }
  v5 = 0LL;
  if ( !v12 )
  {
LABEL_8:
    v4 = DesktopDictionary::Purge(this, 0LL, 0LL);
    if ( v4 >= 0 )
      return 0LL;
    v9 = 201LL;
    goto LABEL_12;
  }
  while ( 1 )
  {
    Desktop = DesktopDictionary::GetDesktop(this, v5, &v11);
    if ( Desktop < 0 )
      break;
    v7 = v11;
    *((_QWORD *)v11 + 2) = this;
    Desktop = (*(__int64 (__fastcall **)(struct DesktopData *, struct IStream *))(*(_QWORD *)v7 + 8LL))(v7, a2);
    if ( Desktop < 0 )
    {
      v10 = 199LL;
      goto LABEL_17;
    }
    if ( ++v5 >= v12 )
      goto LABEL_8;
  }
  v10 = 195LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)Desktop);
  return (unsigned int)Desktop;
}
