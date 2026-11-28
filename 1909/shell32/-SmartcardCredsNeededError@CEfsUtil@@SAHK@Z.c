/*
 * XREFs of ?SmartcardCredsNeededError@CEfsUtil@@SAHK@Z @ 0x180418594
 * Callers:
 *     SHEncryptFile @ 0x1803535A4 (SHEncryptFile.c)
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x180417F88 (-EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z @ 0x1804182DC (-IsPinRequired@CEfsUtil@@QEAAJPEAH@Z.c)
 *     ?_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z @ 0x18042254C (-_CheckEncryptionUI@CFSTransfer@@AEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CEfsUtil::SmartcardCredsNeededError(int a1)
{
  return a1 == -2146893790 || a1 == -2146435024;
}
