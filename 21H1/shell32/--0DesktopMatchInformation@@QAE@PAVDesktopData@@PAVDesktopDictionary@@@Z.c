/*
 * XREFs of ??0DesktopMatchInformation@@QAE@PAVDesktopData@@PAVDesktopDictionary@@@Z @ 0x6994EE72
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PAVDesktopData@@_NPBV3@PA_N4@Z @ 0x6994EB0F (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PAVDesktopData@@_NP.c)
 * Callees:
 *     <none>
 */

DesktopMatchInformation *__thiscall DesktopMatchInformation::DesktopMatchInformation(
        DesktopMatchInformation *this,
        struct DesktopData *a2,
        struct DesktopDictionary *a3)
{
  DesktopMatchInformation *result; // eax

  *(_DWORD *)this = a3;
  *((_DWORD *)this + 1) = a2;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 9) = 0;
  result = this;
  *((_DWORD *)this + 2) = 100;
  *((_DWORD *)this + 4) = 16;
  *((_WORD *)this + 16) = 256;
  return result;
}
