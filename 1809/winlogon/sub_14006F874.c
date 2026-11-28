/*
 * XREFs of sub_14006F874 @ 0x14006F874
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     <none>
 */

bool sub_14006F874()
{
  bool v0; // bl
  HANDLE v1; // rax
  void *v2; // rdi

  v0 = 0;
  v1 = OpenEventW(0x100000u, 0, L"OOBETransitionUXVisibilityEvent");
  v2 = v1;
  if ( v1 )
  {
    v0 = WaitForSingleObject(v1, 0) == 0;
    CloseHandle(v2);
  }
  return v0;
}
