/*
 * XREFs of ??_GCHomeGroupCapabilities@@AAEPAXI@Z @ 0x69B48AE0
 * Callers:
 *     ?Release@CHomeGroupCapabilities@@UAGKXZ @ 0x69B4A8A0 (-Release@CHomeGroupCapabilities@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CHomeGroupCapabilities *__thiscall CHomeGroupCapabilities::`scalar deleting destructor'(
        CHomeGroupCapabilities *this,
        unsigned int a2)
{
  *(_DWORD *)this = &CHomeGroupCapabilities::`vftable'{for `ICapabilities'};
  *((_DWORD *)this + 1) = &CHomeGroupCapabilities::`vftable'{for `IPersistStream'};
  *((_DWORD *)this + 2) = &CHomeGroupCapabilities::`vftable'{for `IInitializeCapabilities'};
  operator delete(this);
  return this;
}
