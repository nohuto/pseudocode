/*
 * XREFs of ??0CProviderDelay@@QAE@PAUIUnknown@@@Z @ 0x69BF1AFF
 * Callers:
 *     ?CProviderDelay_CreateInstance@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69BF1BFA (-CProviderDelay_CreateInstance@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CProviderDelay *__thiscall CProviderDelay::CProviderDelay(CProviderDelay *this, struct IUnknown *a2)
{
  *(_DWORD *)this = &CProviderDelay::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = a2;
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))a2->AddRef)(a2->AddRef, a2);
  return this;
}
