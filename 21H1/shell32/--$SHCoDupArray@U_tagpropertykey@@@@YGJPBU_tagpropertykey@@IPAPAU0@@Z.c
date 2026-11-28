/*
 * XREFs of ??$SHCoDupArray@U_tagpropertykey@@@@YGJPBU_tagpropertykey@@IPAPAU0@@Z @ 0x69A595E7
 * Callers:
 *     ?UpdateAutoListInitFromTopViewDesc@@YGJPAUITopViewDescription@@PAUIShellItem@@PAUAUTOLISTINIT@@@Z @ 0x69A5B050 (-UpdateAutoListInitFromTopViewDesc@@YGJPAUITopViewDescription@@PAUIShellItem@@PAUAUTOLISTINIT@@@.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     memcpy_s_0 @ 0x69A1E946 (memcpy_s_0.c)
 */

int __fastcall SHCoDupArray<_tagpropertykey>(void *Src, unsigned int a2, void **a3)
{
  int v4; // esi
  size_t v6; // [esp-4h] [ebp-14h]
  unsigned int v7; // [esp+0h] [ebp-10h]
  void **v8; // [esp+4h] [ebp-Ch]
  size_t var4; // [esp+Ch] [ebp-4h] BYREF

  *a3 = 0;
  v4 = ULongLongToULong(20LL * a2, (unsigned int *)&var4);
  if ( v4 >= 0 )
  {
    v4 = CTCoAllocPolicy::Alloc((IMalloc *)1, v4, __PAIR64__((unsigned int)a3, var4), v7, v8);
    if ( v4 >= 0 )
    {
      LODWORD(v6) = var4;
      memcpy_s_0(*a3, var4, (int)Src, Src, v6);
    }
  }
  return v4;
}
