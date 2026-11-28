/*
 * XREFs of ?SetClientCount@FileSystemInterruptSource@@WBA@EAAJK@Z @ 0x18011B500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FileSystemInterruptSource::SetClientCount(__int64 a1, int a2)
{
  return CScopeDialog::SetOptions(a1 - 16, a2);
}
