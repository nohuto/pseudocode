/*
 * XREFs of ??1CEfsUtil@@QEAA@XZ @ 0x18043AB58
 * Callers:
 *     _CFSTransfer::_CheckDecryptionUI_::_1_::dtor$0 @ 0x1804459C2 (_CFSTransfer--_CheckDecryptionUI_--_1_--dtor$0.c)
 *     _CFSTransfer::_CheckEncryptionUI_::_1_::dtor$0 @ 0x180445ADE (_CFSTransfer--_CheckEncryptionUI_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CEfsUtil::~CEfsUtil(void **this)
{
  CZeroInitNew::operator delete(this[2], (const struct std::nothrow_t *)1);
}
