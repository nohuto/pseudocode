/*
 * XREFs of ?_GetQueryKeyVal@CAssocPerceivedElement@@MEAAIPEAPEBUQUERYKEYVAL@@@Z @ 0x180227540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocPerceivedElement::_GetQueryKeyVal(CAssocPerceivedElement *this, const struct QUERYKEYVAL **a2)
{
  if ( *((_BYTE *)this + 200) )
  {
    *a2 = (const struct QUERYKEYVAL *)&`CAssocPerceivedElement::_GetQueryKeyVal'::`7'::s_rgqkvPerceivedMeta;
    return 2LL;
  }
  else
  {
    *a2 = (const struct QUERYKEYVAL *)&unk_1805AC700;
    return 10LL;
  }
}
