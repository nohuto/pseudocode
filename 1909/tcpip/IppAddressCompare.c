/*
 * XREFs of IppAddressCompare @ 0x1C0062F40
 * Callers:
 *     <none>
 * Callees:
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 */

int __fastcall IppAddressCompare(const void *a1, const void *a2)
{
  size_t v2; // r8

  v2 = 4LL;
  if ( *(char **)(**(_QWORD **)(*(_QWORD *)a1 + 8LL) + 40LL) != &Ipv4Global )
    v2 = 16LL;
  return memcmp(**(const void ***)(*(_QWORD *)a1 + 16LL), **(const void ***)(*(_QWORD *)a2 + 16LL), v2);
}
