/*
 * XREFs of ?Free@SC_ENV@@SAXPEAX@Z @ 0x1C000F0B0
 * Callers:
 *     ?ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0007084 (-ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z @ 0x1C0026B4C (-ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SC_ENV::Free(void *a1)
{
  ExFreePoolWithTag(a1, 0);
}
