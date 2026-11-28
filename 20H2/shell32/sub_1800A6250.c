/*
 * XREFs of sub_1800A6250 @ 0x1800A6250
 * Callers:
 *     sub_1800266A0 @ 0x1800266A0 (sub_1800266A0.c)
 *     sub_1800A5980 @ 0x1800A5980 (sub_1800A5980.c)
 *     sub_180102810 @ 0x180102810 (sub_180102810.c)
 * Callees:
 *     <none>
 */

__int64 sub_1800A6250()
{
  unsigned int v0; // ebx
  HANDLE v1; // rax
  void *v2; // rdi

  v0 = 0;
  v1 = OpenEventW(0x100000u, 0, L"Global\\TabletHardwarePresent");
  v2 = v1;
  if ( v1 )
  {
    LOBYTE(v0) = WaitForSingleObject(v1, 0) == 0;
    CloseHandle(v2);
  }
  return v0;
}
