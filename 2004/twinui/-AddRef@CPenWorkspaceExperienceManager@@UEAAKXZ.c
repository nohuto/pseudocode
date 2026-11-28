/*
 * XREFs of ?AddRef@CPenWorkspaceExperienceManager@@UEAAKXZ @ 0x18009CA00
 * Callers:
 *     ?AddRef@CPenWorkspaceExperienceManager@@W7EAAKXZ @ 0x1800CF870 (-AddRef@CPenWorkspaceExperienceManager@@W7EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WBA@EAAKXZ @ 0x1800CF880 (-AddRef@CPenWorkspaceExperienceManager@@WBA@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WBI@EAAKXZ @ 0x1800CF890 (-AddRef@CPenWorkspaceExperienceManager@@WBI@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WCA@EAAKXZ @ 0x1800CF8A0 (-AddRef@CPenWorkspaceExperienceManager@@WCA@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WCI@EAAKXZ @ 0x1800CF8B0 (-AddRef@CPenWorkspaceExperienceManager@@WCI@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WDA@EAAKXZ @ 0x1800CF8C0 (-AddRef@CPenWorkspaceExperienceManager@@WDA@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WDI@EAAKXZ @ 0x1800CF8D0 (-AddRef@CPenWorkspaceExperienceManager@@WDI@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WEA@EAAKXZ @ 0x1800CF8E0 (-AddRef@CPenWorkspaceExperienceManager@@WEA@EAAKXZ.c)
 *     ?AddRef@CPenWorkspaceExperienceManager@@WEI@EAAKXZ @ 0x1800CF8F0 (-AddRef@CPenWorkspaceExperienceManager@@WEI@EAAKXZ.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x180111B68 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::AddRef(CPenWorkspaceExperienceManager *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 11);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 11, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v1 + 16));
}
