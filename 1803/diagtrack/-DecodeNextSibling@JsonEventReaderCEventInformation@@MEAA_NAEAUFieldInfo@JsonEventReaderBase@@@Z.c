/*
 * XREFs of ?DecodeNextSibling@JsonEventReaderCEventInformation@@MEAA_NAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x180197FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x180197FBC (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 */

char __fastcall JsonEventReaderCEventInformation::DecodeNextSibling(
        JsonEventReaderCEventInformation *this,
        struct JsonEventReaderBase::FieldInfo *a2)
{
  JsonEventReaderCEventInformation::DecodeTei(this, (const void *)(*((_QWORD *)a2 + 4) + 64LL), a2);
  return 1;
}
