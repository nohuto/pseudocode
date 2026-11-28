/*
 * XREFs of sub_1804685B0 @ 0x1804685B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180467540 @ 0x180467540 (sub_180467540.c)
 */

int __fastcall sub_1804685B0(__int64 a1)
{
  int result; // eax
  void *v3; // rcx

  result = sub_180467540((_DWORD *)(a1 + 8), *(_QWORD *)(a1 + 120));
  v3 = *(void **)(a1 + 128);
  if ( v3 )
    return SetEvent(v3);
  return result;
}
