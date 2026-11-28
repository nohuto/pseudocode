/*
 * XREFs of ??1OperationTileHeaderPart@@QEAA@XZ @ 0x1802CB4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall OperationTileHeaderPart::~OperationTileHeaderPart(void **this)
{
  CZeroInitNew::operator delete(this[1]);
}
