/*
 * XREFs of ??1CEfsUtil@@QAE@XZ @ 0x69C0E3D2
 * Callers:
 *     ?_CheckDecryptionUI@CFSTransfer@@AAEJPBG@Z @ 0x69C168F0 (-_CheckDecryptionUI@CFSTransfer@@AAEJPBG@Z.c)
 *     ?_CheckEncryptionUI@CFSTransfer@@AAEJPBG@Z @ 0x69C169B5 (-_CheckEncryptionUI@CFSTransfer@@AAEJPBG@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

void __thiscall CEfsUtil::~CEfsUtil(void **this)
{
  operator delete(this[2]);
}
