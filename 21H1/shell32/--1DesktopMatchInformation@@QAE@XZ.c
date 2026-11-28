/*
 * XREFs of ??1DesktopMatchInformation@@QAE@XZ @ 0x69974523
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PAVDesktopData@@_NPBV3@PA_N4@Z @ 0x6994EB0F (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PAVDesktopData@@_NP.c)
 * Callees:
 *     <none>
 */

void __thiscall DesktopMatchInformation::~DesktopMatchInformation(DesktopMatchInformation *this)
{
  void *v1; // eax
  HANDLE ProcessHeap; // eax
  void *v3; // [esp-4h] [ebp-4h]

  v1 = (void *)*((_DWORD *)this + 6);
  *((_DWORD *)this + 6) = 0;
  if ( v1 )
  {
    v3 = v1;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
  }
}
