/*
 * XREFs of ??_GDesktopData@@QEAAPEAXI@Z @ 0x180408C98
 * Callers:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x180027994 (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     ?RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z @ 0x18002B8AC (-RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z.c)
 * Callees:
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ @ 0x180027E6C (-Clear@-$SimpleList@VWorkspaceData@@@@QEAAXXZ.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18002E618 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
    `vector destructor iterator'(
      v2,
      24LL,
      *((_QWORD *)v2 - 1),
      (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
    CZeroInitNew::operator delete(v3);
  }
  SimpleList<WorkspaceData>::Clear((__int64)(this + 5));
  v4 = this[4];
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = this[3];
  if ( v5 )
    CoTaskMemFree(v5);
  CZeroInitNew::operator delete(this);
  return this;
}
