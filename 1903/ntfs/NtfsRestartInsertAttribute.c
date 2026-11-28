/*
 * XREFs of NtfsRestartInsertAttribute @ 0x1C00B7F70
 * Callers:
 *     NtfsRedoAttribute @ 0x1C00B0ACC (NtfsRedoAttribute.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00B8724 (NtfsCreateAttributeWithAllocation.c)
 *     DoAction @ 0x1C012351C (DoAction.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0125DE0 (NtfsSetTotalAllocatedField.c)
 *     NtfsMergeFileRecords @ 0x1C01CA8D0 (NtfsMergeFileRecords.c)
 *     NtfsRepairSwapAttributes @ 0x1C0223FA0 (NtfsRepairSwapAttributes.c)
 * Callees:
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 */

unsigned __int16 __fastcall NtfsRestartInsertAttribute(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        const void **a4,
        void *Src,
        unsigned int Size)
{
  char *v8; // rsi
  unsigned __int16 v10; // ax
  size_t v11; // r8
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // cx
  size_t v14; // r8
  unsigned __int64 v15; // rcx
  unsigned __int16 result; // ax

  v8 = (char *)(a1 + a2);
  memmove(&v8[*(unsigned int *)(a3 + 4)], v8, *(_DWORD *)(a1 + 24) - a2);
  if ( Size || a4 )
  {
    if ( *(_BYTE *)(a3 + 8) )
    {
      v10 = *(_WORD *)(a3 + 10);
      v11 = v10;
      if ( !v10 )
        v11 = *(unsigned __int16 *)(a3 + 32);
    }
    else
    {
      v11 = 24LL;
    }
    memmove(v8, (const void *)a3, v11);
    if ( a4 )
    {
      memmove(&v8[*(unsigned __int16 *)(a3 + 10)], a4[1], *(unsigned __int16 *)a4);
      memset(
        &v8[*(unsigned __int16 *)(a3 + 10) + *(unsigned __int16 *)a4],
        0,
        ((*(unsigned __int16 *)a4 + 7) & 0xFFFFFFF8) - (unsigned __int64)*(unsigned __int16 *)a4);
    }
    if ( Src )
    {
      if ( *(_BYTE *)(a3 + 8) )
        v12 = *(_WORD *)(a3 + 32);
      else
        v12 = *(_WORD *)(a3 + 20);
      memmove(&v8[v12], Src, Size);
      if ( *(_BYTE *)(a3 + 8) )
        v13 = *(_WORD *)(a3 + 32);
      else
        v13 = *(_WORD *)(a3 + 20);
      v14 = ((Size + 7) & 0xFFFFFFF8) - Size;
      v15 = Size + (unsigned __int64)v13;
    }
    else
    {
      v15 = *(unsigned __int16 *)(a3 + 20);
      v14 = (Size + 7) & 0xFFFFFFF8;
    }
    memset(&v8[v15], 0, v14);
  }
  else
  {
    memmove(v8, (const void *)a3, *(unsigned int *)(a3 + 4));
  }
  *(_DWORD *)(a1 + 24) += *(_DWORD *)(a3 + 4);
  result = *(_WORD *)(a3 + 14);
  if ( *(_WORD *)(a1 + 40) <= result )
    *(_WORD *)(a1 + 40) = ++result;
  if ( (*(_BYTE *)(a3 + 22) & 1) != 0 )
    ++*(_WORD *)(a1 + 18);
  return result;
}
