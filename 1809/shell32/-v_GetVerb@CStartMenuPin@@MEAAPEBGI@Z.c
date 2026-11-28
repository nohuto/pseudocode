/*
 * XREFs of ?v_GetVerb@CStartMenuPin@@MEAAPEBGI@Z @ 0x1802E48F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

wchar_t *__fastcall CStartMenuPin::v_GetVerb(CStartMenuPin *this, unsigned int a2)
{
  if ( a2 >= 2 )
    return 0LL;
  else
    return off_1805A93C0[a2];
}
