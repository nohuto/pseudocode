/*
 * XREFs of ??0IconGridItem@@QEAA@XZ @ 0x180043C58
 * Callers:
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x18007F790 (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 * Callees:
 *     <none>
 */

IconGridItem *__fastcall IconGridItem::IconGridItem(IconGridItem *this)
{
  *((_QWORD *)this + 2) = 0LL;
  return this;
}
