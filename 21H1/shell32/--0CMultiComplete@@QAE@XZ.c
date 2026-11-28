/*
 * XREFs of ??0CMultiComplete@@QAE@XZ @ 0x69C3CCDF
 * Callers:
 *     ?CMultiComplete_Create@@YGJPAUHWND__@@PAUIClassFactory@@PAUIMultiCompleteCallback@@ABU_GUID@@PAPAX@Z @ 0x69C3D142 (-CMultiComplete_Create@@YGJPAUHWND__@@PAUIClassFactory@@PAUIMultiCompleteCallback@@ABU_GUID@@PAP.c)
 * Callees:
 *     <none>
 */

CMultiComplete *__thiscall CMultiComplete::CMultiComplete(CMultiComplete *this)
{
  g_cMCObjects += 4;
  *(_DWORD *)this = &CMultiComplete::`vftable'{for `IMultiComplete'};
  *((_DWORD *)this + 1) = &CMultiComplete::`vftable'{for `IListViewPopupCallback'};
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 11) = &CJobInfo::`vftable';
  *((_DWORD *)this + 15) = &CJobInfo::`vftable';
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 10) = 0;
  return this;
}
