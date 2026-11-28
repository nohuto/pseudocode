/*
 * XREFs of ?OnShouldAddValue@JsonEventReaderBase@@MEAA_NAEBUFieldInfo@1@IPEBX@Z @ 0x1801FAF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall JsonEventReaderBase::OnShouldAddValue(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        __int64 a3,
        const void *a4)
{
  return *((_DWORD *)this + 9) == 0;
}
