/*
 * XREFs of sub_18051B5C8 @ 0x18051B5C8
 * Callers:
 *     sub_18029D760 @ 0x18029D760 (sub_18029D760.c)
 * Callees:
 *     sub_18051B53C @ 0x18051B53C (sub_18051B53C.c)
 */

_BOOL8 sub_18051B5C8()
{
  BOOL v0; // ebx
  HANDLE v1; // rax
  void *v2; // rdi
  DWORD v3; // eax

  v0 = 0;
  v1 = OpenMutexW(0x100000u, 0, L"Local\\__DDrawCheckExclMode__");
  v2 = v1;
  if ( v1 )
  {
    v3 = WaitForSingleObject(v1, 0x1Eu);
    if ( !v3 || v3 == 128 )
    {
      v0 = sub_18051B53C();
      ReleaseMutex(v2);
    }
    CloseHandle(v2);
  }
  return v0;
}
