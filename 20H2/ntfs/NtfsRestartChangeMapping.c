/*
 * XREFs of NtfsRestartChangeMapping @ 0x1C015839C
 * Callers:
 *     NtfsDeleteAttributeAllocation @ 0x1C0157F78 (NtfsDeleteAttributeAllocation.c)
 *     DoAction @ 0x1C0174E2C (DoAction.c)
 * Callees:
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsGetHighestVcn @ 0x1C012DC9C (NtfsGetHighestVcn.c)
 */

__int64 __fastcall NtfsRestartChangeMapping(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        void *Src,
        size_t Size,
        __int64 a8,
        __int64 a9)
{
  __int64 v11; // r14
  unsigned int v12; // ebx
  void *v13; // rcx
  __int64 result; // rax

  v11 = a3 + a4;
  v12 = (a5 + Size + 7) & 0xFFFFFFF8;
  memmove(
    (void *)(v11 + v12),
    (const void *)(v11 + *(unsigned int *)(v11 + 4)),
    *(_DWORD *)(a3 + 24) - *(_DWORD *)(v11 + 4) - a4);
  v13 = (void *)(v11 + a5);
  *(_DWORD *)(a3 + 24) += v12 - *(_DWORD *)(v11 + 4);
  *(_DWORD *)(v11 + 4) = v12;
  if ( Src )
    memmove(v13, Src, (unsigned int)Size);
  else
    memset(v13, 0, (unsigned int)Size);
  result = NtfsGetHighestVcn(
             a1,
             *(_QWORD *)(v11 + 16),
             v11 + *(unsigned int *)(v11 + 4),
             (_BYTE *)(v11 + *(unsigned __int16 *)(v11 + 32)),
             a8,
             a9);
  *(_QWORD *)(v11 + 24) = result;
  return result;
}
