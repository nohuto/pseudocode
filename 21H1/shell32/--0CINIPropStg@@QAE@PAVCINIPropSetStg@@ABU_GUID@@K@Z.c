/*
 * XREFs of ??0CINIPropStg@@QAE@PAVCINIPropSetStg@@ABU_GUID@@K@Z @ 0x69BAA961
 * Callers:
 *     ?Open@CINIPropSetStg@@UAGJABU_GUID@@KPAPAUIPropertyStorage@@@Z @ 0x69BAB490 (-Open@CINIPropSetStg@@UAGJABU_GUID@@KPAPAUIPropertyStorage@@@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

CINIPropStg *__thiscall CINIPropStg::CINIPropStg(
        CINIPropStg *this,
        struct CINIPropSetStg *a2,
        const struct _GUID *a3,
        unsigned int a4)
{
  _DWORD *v5; // esi
  int v6; // eax
  size_t v8; // [esp-4h] [ebp-10h]

  LODWORD(v8) = 78;
  *((_DWORD *)this + 2) = a2;
  v5 = (_DWORD *)((char *)this + 16);
  *(_DWORD *)this = &CINIPropStg::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = a3;
  memset((char *)this + 36, 0, v8);
  *((_DWORD *)this + 29) = a4;
  v6 = *((_DWORD *)this + 2);
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 16));
  *v5 = 0;
  v5[1] = 0;
  v5[2] = 0;
  v5[3] = 0;
  *(_WORD *)v5 = 2;
  *((_WORD *)this + 12) = 1200;
  return this;
}
