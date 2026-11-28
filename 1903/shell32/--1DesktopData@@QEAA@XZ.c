/*
 * XREFs of ??1DesktopData@@QEAA@XZ @ 0x180407FF4
 * Callers:
 *     ??_GDesktopData@@QEAAPEAXI@Z @ 0x180408A6C (--_GDesktopData@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C6E88 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ @ 0x1800C9184 (-Clear@-$SimpleList@VWorkspaceData@@@@QEAAXXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall DesktopData::~DesktopData(DesktopData *this)
{
  void *v2; // rcx
  char *v3; // rcx
  char *v4; // rbx
  void *v5; // rcx
  void *v6; // rcx

  *(_QWORD *)this = &DesktopData::`vftable';
  v2 = (void *)*((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v2 )
    CZeroInitNew::operator delete(v2);
  v3 = (char *)*((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v3 )
  {
    v4 = v3 - 8;
    `vector destructor iterator'(
      v3,
      24LL,
      *((_QWORD *)v3 - 1),
      (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
    operator delete(v4);
  }
  SimpleList<WorkspaceData>::Clear((__int64)this + 40);
  v5 = (void *)*((_QWORD *)this + 4);
  if ( v5 )
    CoTaskMemFree(v5);
  v6 = (void *)*((_QWORD *)this + 3);
  if ( v6 )
    CoTaskMemFree(v6);
}
