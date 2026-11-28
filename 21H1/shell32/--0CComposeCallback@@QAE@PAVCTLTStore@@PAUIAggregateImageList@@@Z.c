/*
 * XREFs of ??0CComposeCallback@@QAE@PAVCTLTStore@@PAUIAggregateImageList@@@Z @ 0x69AC8150
 * Callers:
 *     ?CComposeCallback_CreateInstance@@YGJPAVCTLTStore@@PAUIAggregateImageList@@ABU_GUID@@PAPAX@Z @ 0x69AC820B (-CComposeCallback_CreateInstance@@YGJPAVCTLTStore@@PAUIAggregateImageList@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CComposeCallback *__thiscall CComposeCallback::CComposeCallback(
        CComposeCallback *this,
        struct CTLTStore *a2,
        struct IAggregateImageList *a3)
{
  *(_DWORD *)this = &CComposeCallback::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = a2;
  *((_DWORD *)this + 3) = a3;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 1);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 4))(
    *(_DWORD *)(**((_DWORD **)this + 3) + 4),
    *((_DWORD *)this + 3));
  return this;
}
