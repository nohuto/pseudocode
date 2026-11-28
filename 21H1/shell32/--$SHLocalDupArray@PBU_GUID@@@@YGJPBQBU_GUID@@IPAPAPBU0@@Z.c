/*
 * XREFs of ??$SHLocalDupArray@PBU_GUID@@@@YGJPBQBU_GUID@@IPAPAPBU0@@Z @ 0x698C7242
 * Callers:
 *     _LegacyEnumTasks@12 @ 0x698C7000 (_LegacyEnumTasks@12.c)
 * Callees:
 *     memcpy_s @ 0x698FC584 (memcpy_s.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

int __fastcall SHLocalDupArray<_GUID const *>(void *Src, unsigned int a2, void **a3)
{
  int v4; // esi
  size_t v6; // [esp-4h] [ebp-14h]
  unsigned int v7; // [esp+0h] [ebp-10h]
  void **v8; // [esp+4h] [ebp-Ch]
  int Size; // [esp+Ch] [ebp-4h] BYREF

  *a3 = 0;
  v4 = ULongLongToULong(4LL * a2, (unsigned int *)&Size);
  if ( v4 >= 0 )
  {
    v4 = CTLocalAllocPolicy::Alloc((void *)Size, (unsigned int)a3, v7, v8);
    if ( v4 >= 0 )
    {
      LODWORD(v6) = Size;
      memcpy_s(*a3, Size, Src, v6);
    }
  }
  return v4;
}
