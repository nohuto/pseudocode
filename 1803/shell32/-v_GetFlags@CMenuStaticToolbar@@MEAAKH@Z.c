/*
 * XREFs of ?v_GetFlags@CMenuStaticToolbar@@MEAAKH@Z @ 0x1804ACC90
 * Callers:
 *     <none>
 * Callees:
 *     ?_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z @ 0x1804AC3C8 (-_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z.c)
 */

struct CMenuStaticToolbar::CMenuStaticData *__fastcall CMenuStaticToolbar::v_GetFlags(CMenuStaticToolbar *this, int a2)
{
  struct CMenuStaticToolbar::CMenuStaticData *result; // rax

  result = CMenuStaticToolbar::_IDToData(this, a2);
  if ( result )
    return (struct CMenuStaticToolbar::CMenuStaticData *)*((unsigned int *)result + 2);
  return result;
}
