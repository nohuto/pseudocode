/*
 * XREFs of ??0CEnumSetStg@@QEAA@PEBV0@@Z @ 0x1803B8754
 * Callers:
 *     ?Clone@CEnumSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1803B8A80 (-Clone@CEnumSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800995BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

CEnumSetStg *__fastcall CEnumSetStg::CEnumSetStg(CEnumSetStg *this, const struct CEnumSetStg *a2)
{
  void **v2; // r14
  unsigned int v3; // ebx
  unsigned __int64 v5; // rcx
  int v7; // eax
  __int64 v8; // r8

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CEnumSetStg::`vftable';
  v2 = (void **)((char *)this + 24);
  v3 = 0;
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
  v5 = *((unsigned int *)a2 + 4);
  *v2 = 0LL;
  if ( is_mul_ok(v5, 0x10uLL) && (int)CTLocalAllocPolicy::Alloc((void *)v5, 64, 16 * v5, v2) >= 0 )
  {
    v7 = *((_DWORD *)a2 + 4);
    *((_DWORD *)this + 4) = v7;
    if ( v7 )
    {
      do
      {
        v8 = v3++;
        *((_OWORD *)*v2 + v8) = *(_OWORD *)(*((_QWORD *)a2 + 3) + 16 * v8);
      }
      while ( v3 < *((_DWORD *)this + 4) );
    }
  }
  return this;
}
