/*
 * XREFs of ?v_OnDeleteButton@CMenuStaticToolbar@@UEAAXPEAX@Z @ 0x180049660
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall CMenuStaticToolbar::v_OnDeleteButton(CMenuStaticToolbar *this, void *a2)
{
  if ( a2 )
  {
    SafeRelease<IItemCollection>(a2);
    operator delete(a2, 0x10uLL);
  }
}
