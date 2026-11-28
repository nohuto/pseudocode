/*
 * XREFs of ??0CHomeGroupUserShareEnumerator@@QAE@PAUHWND__@@KPAVCHomeGroupUserFolder@@@Z @ 0x69C61818
 * Callers:
 *     ?s_CreateInstance@CHomeGroupUserShareEnumerator@@SGJPAUHWND__@@KPAVCHomeGroupUserFolder@@PBGABU_GUID@@PAPAX@Z @ 0x69C6395C (-s_CreateInstance@CHomeGroupUserShareEnumerator@@SGJPAUHWND__@@KPAVCHomeGroupUserFolder@@PBGABU_.c)
 * Callees:
 *     <none>
 */

CHomeGroupUserShareEnumerator *__thiscall CHomeGroupUserShareEnumerator::CHomeGroupUserShareEnumerator(
        CHomeGroupUserShareEnumerator *this,
        HWND a2,
        unsigned int a3,
        struct CHomeGroupUserFolder *a4)
{
  *((_DWORD *)this + 2) = a2;
  *((_DWORD *)this + 3) = a3;
  *((_DWORD *)this + 5) = a4;
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 4) = 0;
  *(_DWORD *)this = &CHomeGroupUserShareEnumerator::`vftable';
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  _InterlockedIncrement((volatile signed __int32 *)(*((_DWORD *)this + 5) + 44));
  return this;
}
