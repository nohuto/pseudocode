/*
 * XREFs of ??0StoredFailureInfo@wil@@QAE@$$QAV01@@Z @ 0x69964C19
 * Callers:
 *     ??0?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV012@@Z @ 0x699A6F30 (--0-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VShel.c)
 * Callees:
 *     <none>
 */

void *__thiscall wil::StoredFailureInfo::StoredFailureInfo(void *this, _DWORD *a2)
{
  void *result; // eax

  qmemcpy(this, a2, 0x58u);
  result = this;
  a2[20] = 0;
  a2[21] = 0;
  return result;
}
