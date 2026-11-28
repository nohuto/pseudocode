/*
 * XREFs of ??$Site@UIUnknown@@@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x69A369A3
 * Callers:
 *     ?QueryService@TelemetryCorrelationVectorServiceProvider@@UAGJABU_GUID@@0PAPAX@Z @ 0x699699B0 (-QueryService@TelemetryCorrelationVectorServiceProvider@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x69A389A0 (-SiteUnk@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?QueryService@LauncherViewOptions@@UAGJABU_GUID@@0PAPAX@Z @ 0x69ACC7F0 (-QueryService@LauncherViewOptions@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CSafeServiceSite **__thiscall CWRLObjectWithGITSite::Site<IUnknown>(void *this, CSafeServiceSite **a2)
{
  void (__thiscall *v3)(_DWORD, void *, GUID *, CSafeServiceSite **); // esi

  *a2 = 0;
  v3 = *(void (__thiscall **)(_DWORD, void *, GUID *, CSafeServiceSite **))(*(_DWORD *)this + 16);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a2);
  v3(v3, this, &_GUID_00000000_0000_0000_c000_000000000046, a2);
  return a2;
}
