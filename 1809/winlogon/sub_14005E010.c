/*
 * XREFs of sub_14005E010 @ 0x14005E010
 * Callers:
 *     sub_140023990 @ 0x140023990 (sub_140023990.c)
 *     sub_140058A6C @ 0x140058A6C (sub_140058A6C.c)
 * Callees:
 *     <none>
 */

__int64 sub_14005E010()
{
  unsigned int v0; // ebx

  RtlEnterCriticalSection(&stru_1400AA4C0);
  v0 = dword_1400AA228;
  RtlLeaveCriticalSection(&stru_1400AA4C0);
  return v0;
}
