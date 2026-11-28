/*
 * XREFs of ?DuplicateString@@YAPEAGPEBG@Z @ 0x140058ED8
 * Callers:
 *     NotifyLoadConfiguration @ 0x14005A96C (NotifyLoadConfiguration.c)
 * Callees:
 *     memcpy_0 @ 0x140006136 (memcpy_0.c)
 *     NotifyAllocate @ 0x14005A90C (NotifyAllocate.c)
 */

unsigned __int16 *__fastcall DuplicateString(const unsigned __int16 *Src)
{
  __int64 v1; // rax
  unsigned int v3; // esi
  void *v4; // rax
  void *v5; // rbx

  v1 = -1LL;
  do
    ++v1;
  while ( Src[v1] );
  v3 = 2 * v1 + 2;
  v4 = (void *)NotifyAllocate(v3);
  v5 = v4;
  if ( v4 )
    memcpy_0(v4, Src, v3);
  return (unsigned __int16 *)v5;
}
