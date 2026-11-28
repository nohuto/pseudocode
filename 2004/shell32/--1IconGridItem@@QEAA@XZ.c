/*
 * XREFs of ??1IconGridItem@@QEAA@XZ @ 0x1800A1EA0
 * Callers:
 *     _DesktopData::AddUnmappedIcons_::_1_::dtor$1 @ 0x18013B9BA (_DesktopData--AddUnmappedIcons_--_1_--dtor$1.c)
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
