/*
 * XREFs of ??0CEnumPropStg@@QAE@PBV0@@Z @ 0x69BAA82B
 * Callers:
 *     ?Clone@CEnumPropStg@@UAGJPAPAUIEnumSTATPROPSTG@@@Z @ 0x69BAABC0 (-Clone@CEnumPropStg@@UAGJPAPAUIEnumSTATPROPSTG@@@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

CEnumPropStg *__thiscall CEnumPropStg::CEnumPropStg(CEnumPropStg *this, const struct CEnumPropStg *a2)
{
  unsigned int v3; // esi
  unsigned __int64 v4; // rax
  int v5; // eax
  unsigned int v7; // [esp+0h] [ebp-10h]
  void **v8; // [esp+4h] [ebp-Ch]
  void *v9; // [esp+Ch] [ebp-4h] BYREF

  *(_DWORD *)this = &CEnumPropStg::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  *((_DWORD *)this + 5) = *((_DWORD *)a2 + 5);
  v3 = 0;
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  v4 = 4LL * *((unsigned int *)a2 + 7);
  *((_DWORD *)this + 8) = 0;
  if ( ULongLongToULong(v4, (unsigned int *)&v9) >= 0
    && CTLocalAllocPolicy::Alloc(64, v9, (_DWORD *)this + 8, v7, v8) >= 0 )
  {
    v5 = *((_DWORD *)a2 + 7);
    *((_DWORD *)this + 7) = v5;
    if ( v5 )
    {
      do
      {
        *(_DWORD *)(*((_DWORD *)this + 8) + 4 * v3) = *(_DWORD *)(*((_DWORD *)a2 + 8) + 4 * v3);
        ++v3;
      }
      while ( v3 < *((_DWORD *)this + 7) );
    }
  }
  return this;
}
