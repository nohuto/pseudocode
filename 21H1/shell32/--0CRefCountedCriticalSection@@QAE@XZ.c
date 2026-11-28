/*
 * XREFs of ??0CRefCountedCriticalSection@@QAE@XZ @ 0x698CDB8E
 * Callers:
 *     ?CRefCountedCriticalSection_CreateInstance@@YGJPAPAUICriticalSection@@@Z @ 0x698CD9BB (-CRefCountedCriticalSection_CreateInstance@@YGJPAPAUICriticalSection@@@Z.c)
 * Callees:
 *     <none>
 */

CRefCountedCriticalSection *__thiscall CRefCountedCriticalSection::CRefCountedCriticalSection(
        CRefCountedCriticalSection *this)
{
  *((_DWORD *)this + 9) = 0;
  *(_DWORD *)this = &CRefCountedCriticalSection::`vftable'{for `ICriticalSection'};
  *((_DWORD *)this + 1) = &CRefCountedCriticalSection::`vftable'{for `IAgileObject'};
  *((_DWORD *)this + 2) = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
  return this;
}
