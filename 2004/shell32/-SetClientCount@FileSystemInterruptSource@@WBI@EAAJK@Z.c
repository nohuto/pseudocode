/*
 * XREFs of ?SetClientCount@FileSystemInterruptSource@@WBI@EAAJK@Z @ 0x18012F0C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FileSystemInterruptSource::SetClientCount(__int64 a1, int a2)
{
  return CScopeDialog::SetOptions(a1 - 24, a2);
}
