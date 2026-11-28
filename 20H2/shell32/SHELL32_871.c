/*
 * XREFs of SHELL32_871 @ 0x1801C38F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010875C @ 0x18010875C (sub_18010875C.c)
 *     sub_180108848 @ 0x180108848 (sub_180108848.c)
 */

void SHELL32_871()
{
  char *Value; // rax

  Value = (char *)TlsGetValue(dword_1806D552C);
  TlsSetValue(dword_1806D552C, Value - 1);
  AcquireSRWLockExclusive(&stru_1806D9000);
  --dword_1806D6898;
  if ( byte_1806D786C )
  {
    sub_180108848();
    sub_18010875C();
  }
  ReleaseSRWLockExclusive(&stru_1806D9000);
}
