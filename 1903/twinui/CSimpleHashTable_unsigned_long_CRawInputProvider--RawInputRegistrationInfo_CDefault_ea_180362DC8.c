/*
 * XREFs of CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_de3698910c8268e376424daf0389d237___ @ 0x180362DC8
 * Callers:
 *     ?_WantInputType@CRawInputProvider@@AEAA_NW4RAW_INPUT_TYPE@@@Z @ 0x180005F94 (-_WantInputType@CRawInputProvider@@AEAA_NW4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_de3698910c8268e376424daf0389d237___(
        const CRawInputProvider::_WantInputType::__l2::<lambda_de3698910c8268e376424daf0389d237> *plambda,
        const unsigned int *key,
        CRawInputProvider::RawInputRegistrationInfo *value)
{
  if ( (value->types & *plambda->type) != 0 )
    *plambda->fResult = 1;
  return !*plambda->fResult;
}
