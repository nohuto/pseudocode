/*
 * XREFs of ??0CCommandStateBase@@QAE@XZ @ 0x698DFCC7
 * Callers:
 *     _CCommonCommandState_CreateInstance@12 @ 0x698DFC40 (_CCommonCommandState_CreateInstance@12.c)
 *     _COpenSearchViewSiteState_CreateInstance@12 @ 0x69AA0200 (_COpenSearchViewSiteState_CreateInstance@12.c)
 *     _CPlayCommandState_CreateInstance@12 @ 0x69AA0310 (_CPlayCommandState_CreateInstance@12.c)
 *     _CSyncCommandState_CreateInstance@12 @ 0x69AA0540 (_CSyncCommandState_CreateInstance@12.c)
 *     _CHomeGroupCommandState_CreateInstance@12 @ 0x69B6AE40 (_CHomeGroupCommandState_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CCommandStateBase *__thiscall CCommandStateBase::CCommandStateBase(CCommandStateBase *this)
{
  *(_DWORD *)this = &CCommandStateBase::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 2) = &CCommandStateBase::`vftable'{for `IExplorerCommandState'};
  *((_DWORD *)this + 3) = &CCommandStateBase::`vftable'{for `IInitializeCommand'};
  *((_DWORD *)this + 4) = 1;
  *((_DWORD *)this + 6) = 0;
  return this;
}
