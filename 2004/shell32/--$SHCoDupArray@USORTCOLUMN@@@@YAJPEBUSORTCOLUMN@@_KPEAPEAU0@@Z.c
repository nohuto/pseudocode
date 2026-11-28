/*
 * XREFs of ??$SHCoDupArray@USORTCOLUMN@@@@YAJPEBUSORTCOLUMN@@_KPEAPEAU0@@Z @ 0x180209D70
 * Callers:
 *     ?UpdateAutoListInitFromTopViewDesc@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAUAUTOLISTINIT@@@Z @ 0x18020C480 (-UpdateAutoListInitFromTopViewDesc@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAUAUTOLISTINIT.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009976C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_s_0 @ 0x1801BB508 (memcpy_s_0.c)
 */

__int64 __fastcall SHCoDupArray<SORTCOLUMN>(void *Source, unsigned __int64 a2, void **a3)
{
  rsize_t v5; // rdi
  int v6; // ebx

  *a3 = 0LL;
  v5 = 24 * a2;
  if ( is_mul_ok(a2, 0x18uLL) )
  {
    v6 = CTCoAllocPolicy::Alloc(Source, 1, 24 * a2, a3);
    if ( v6 >= 0 )
      memcpy_s_0(*a3, v5, Source, v5);
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v6;
}
