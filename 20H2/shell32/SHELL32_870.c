/*
 * XREFs of SHELL32_870 @ 0x1800C7660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void SHELL32_870()
{
  char *Value; // rax

  Value = (char *)TlsGetValue(dword_1806D552C);
  TlsSetValue(dword_1806D552C, Value + 1);
  AcquireSRWLockExclusive(&stru_1806D9000);
  ++dword_1806D6898;
  ReleaseSRWLockExclusive(&stru_1806D9000);
}
