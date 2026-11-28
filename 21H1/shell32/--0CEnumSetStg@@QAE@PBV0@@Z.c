/*
 * XREFs of ??0CEnumSetStg@@QAE@PBV0@@Z @ 0x69BAA8AD
 * Callers:
 *     ?Clone@CEnumSetStg@@UAGJPAPAUIEnumSTATPROPSETSTG@@@Z @ 0x69BAAC30 (-Clone@CEnumSetStg@@UAGJPAPAUIEnumSTATPROPSETSTG@@@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

CEnumSetStg *__thiscall CEnumSetStg::CEnumSetStg(CEnumSetStg *this, const struct CEnumSetStg *a2)
{
  const struct CEnumSetStg *v2; // esi
  _DWORD *v4; // edi
  unsigned int v5; // eax
  int v6; // eax
  unsigned int v7; // eax
  int v8; // ecx
  _DWORD *v9; // esi
  _DWORD *v10; // edi
  unsigned int v12; // [esp+0h] [ebp-10h]
  void **v13; // [esp+4h] [ebp-Ch]
  void *v14; // [esp+Ch] [ebp-4h] BYREF

  v2 = a2;
  *(_DWORD *)this = &CEnumSetStg::`vftable';
  v4 = (_DWORD *)((char *)this + 16);
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  v5 = *((_DWORD *)a2 + 3);
  *((_DWORD *)this + 4) = 0;
  if ( ULongLongToULong(16LL * v5, (unsigned int *)&v14) >= 0 && CTLocalAllocPolicy::Alloc(64, v14, v4, v12, v13) >= 0 )
  {
    v6 = *((_DWORD *)a2 + 3);
    *((_DWORD *)this + 3) = v6;
    if ( v6 )
    {
      v7 = 0;
      v8 = 0;
      do
      {
        v9 = (_DWORD *)(v8 + *((_DWORD *)v2 + 4));
        v10 = (_DWORD *)(v8 + *v4);
        ++v7;
        v8 += 16;
        *v10 = *v9++;
        *++v10 = *v9++;
        *++v10 = *v9;
        v10[1] = v9[1];
        v4 = (_DWORD *)((char *)this + 16);
        v2 = a2;
      }
      while ( v7 < *((_DWORD *)this + 3) );
    }
  }
  return this;
}
