/*
 * XREFs of ??_GDesktopData@@QEAAPEAXI@Z @ 0x18039AECC
 * Callers:
 *     ?Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x180002BB4 (-Purge@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x18039B24C (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180094D74 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ @ 0x18039B2B0 (-Clear@-$SimpleList@VWorkspaceData@@@@QEAAXXZ.c)
 */

void **__fastcall DesktopData::`scalar deleting destructor'(void **this)
{
  char *v2; // rcx
  char *v3; // rbx
  void *v4; // rcx
  void *v5; // rcx

  *this = &DesktopData::`vftable';
  CZeroInitNew::operator delete(this[9]);
  v2 = (char *)this[8];
  if ( v2 )
  {
    v3 = v2 - 8;
    `vector destructor iterator'(v2, 24LL, *((_QWORD *)v2 - 1), IconGridItem::~IconGridItem);
    CZeroInitNew::operator delete(v3);
  }
  SimpleList<WorkspaceData>::Clear(this + 5);
  v4 = this[4];
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = this[3];
  if ( v5 )
    CoTaskMemFree(v5);
  CZeroInitNew::operator delete(this);
  return this;
}
