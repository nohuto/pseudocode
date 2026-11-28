/*
 * XREFs of ?_GetVerbDelegate@CAssocPerceivedElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x180204A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocPerceivedElement::_GetVerbDelegate(
        CAssocPerceivedElement *this,
        const unsigned __int16 *a2,
        struct IAssociationElement **a3)
{
  *a3 = 0LL;
  if ( *((_BYTE *)this + 200) )
    return 2147500037LL;
  else
    return CAssocShellElement::_GetVerbDelegate(this, a2, a3);
}
