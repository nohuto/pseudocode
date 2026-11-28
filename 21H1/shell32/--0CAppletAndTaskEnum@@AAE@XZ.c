/*
 * XREFs of ??0CAppletAndTaskEnum@@AAE@XZ @ 0x69B827AA
 * Callers:
 *     ?CreateInstance@CAppletAndTaskEnum@@SGJKPBGPAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69B82EFB (-CreateInstance@CAppletAndTaskEnum@@SGJKPBGPAUICondition@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

CAppletAndTaskEnum *__thiscall CAppletAndTaskEnum::CAppletAndTaskEnum(CAppletAndTaskEnum *this)
{
  *((_DWORD *)this + 3) = 1;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 36) = 0;
  *(_DWORD *)this = &CAppletAndTaskEnum::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CAppletAndTaskEnum::`vftable'{for `IEnumIDList'};
  *((_DWORD *)this + 10) = 0;
  return this;
}
