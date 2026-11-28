/*
 * XREFs of ?ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z @ 0x1800124D0
 * Callers:
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_6e16488c61f036c388e11c803bcfa5af__const_____ptr64_ @ 0x180011208 (CSimpleHashTable_unsigned_long_CRawInputProvider--RawInputRegistrationInfo_CDefault_ea_180011208.c)
 * Callees:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x180012404 (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 */

__int64 __fastcall CEdgeUiInput::ObservedMouseMove(
        CEdgeUiInput *this,
        struct tagPOINT a2,
        __int16 a3,
        struct tagPOINT a4)
{
  if ( a3 )
    a4 = 0LL;
  CEdgeUiInput::_HandleObservedMouseInput((CEdgeUiInput *)((char *)this - 48), 0, a2, a4);
  return 0LL;
}
