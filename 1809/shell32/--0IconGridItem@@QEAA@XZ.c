/*
 * XREFs of ??0IconGridItem@@QEAA@XZ @ 0x1800B8004
 * Callers:
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x18004A8A8 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 * Callees:
 *     <none>
 */

IconGridItem *__fastcall IconGridItem::IconGridItem(IconGridItem *this)
{
  *((_QWORD *)this + 2) = 0LL;
  return this;
}
