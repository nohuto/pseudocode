/*
 * XREFs of ??0CAutomationCM@@QAE@XZ @ 0x69B8743A
 * Callers:
 *     _CAutomationCM_CreateInstance@12 @ 0x69B87990 (_CAutomationCM_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CAutomationCM *__thiscall CAutomationCM::CAutomationCM(CAutomationCM *this)
{
  *(_DWORD *)this = &CAutomationCM::`vftable'{for `IContextMenu'};
  *((_DWORD *)this + 1) = &CAutomationCM::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 2) = &CAutomationCM::`vftable'{for `IPersistPropertyBag'};
  *((_DWORD *)this + 3) = &CAutomationCM::`vftable'{for `IShellFolder'};
  *((_DWORD *)this + 4) = &CAutomationCM::`vftable'{for `IInitializeLoadTrust'};
  *((_DWORD *)this + 5) = 1;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  return this;
}
