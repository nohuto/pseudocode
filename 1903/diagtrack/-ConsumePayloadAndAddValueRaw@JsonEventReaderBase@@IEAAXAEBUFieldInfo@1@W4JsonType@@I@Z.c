/*
 * XREFs of ?ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x1801FA9A0
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1801FB8DC (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x1801FA5E4 (-AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x1801FA93C (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 */

const unsigned __int8 *__fastcall JsonEventReaderBase::ConsumePayloadAndAddValueRaw(
        JsonEventReaderBase *a1,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        unsigned int a4)
{
  const unsigned __int8 *result; // rax

  result = JsonEventReaderBase::ConsumePayload(a1, a2, a4);
  if ( result )
    return (const unsigned __int8 *)JsonEventReaderBase::AddValueRaw(
                                      (__int64 **)a1,
                                      (__int64)a2,
                                      a3,
                                      a4,
                                      (__int64)result);
  return result;
}
