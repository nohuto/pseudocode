/*
 * XREFs of ??0StoredCallContextInfo@details@wil@@QAE@$$QAV012@@Z @ 0x699604A2
 * Callers:
 *     ??0?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@$$QAV012@@Z @ 0x699A6F30 (--0-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VShel.c)
 * Callees:
 *     ??4StoredCallContextInfo@details@wil@@QAEAAV012@$$QAV012@@Z @ 0x699604C3 (--4StoredCallContextInfo@details@wil@@QAEAAV012@$$QAV012@@Z.c)
 */

_DWORD *__thiscall wil::details::StoredCallContextInfo::StoredCallContextInfo(_DWORD *this, int a2)
{
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  wil::details::StoredCallContextInfo::operator=(a2);
  return this;
}
