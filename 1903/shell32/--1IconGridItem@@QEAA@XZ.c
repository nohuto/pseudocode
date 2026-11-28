/*
 * XREFs of ??1IconGridItem@@QEAA@XZ @ 0x18009AA80
 * Callers:
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z @ 0x180043344 (-WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall IconGridItem::~IconGridItem(IconGridItem *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 2);
  if ( v1 )
    CoTaskMemFree(v1);
}
