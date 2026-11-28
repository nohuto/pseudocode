/*
 * XREFs of ??0CConditionallySetTemporarySite@@QAE@PAUIUnknown@@0@Z @ 0x69C22B4D
 * Callers:
 *     ?_OnAddRemoveProgramsPunkSite@CDrivesViewCallback@@SGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C23600 (-_OnAddRemoveProgramsPunkSite@CDrivesViewCallback@@SGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBind.c)
 *     ?_OnMapDrivePunkSite@CDrivesViewCallback@@SGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C23750 (-_OnMapDrivePunkSite@CDrivesViewCallback@@SGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_OnSystemPropertiesPunkSite@CDrivesViewCallback@@SGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69C23890 (-_OnSystemPropertiesPunkSite@CDrivesViewCallback@@SGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindC.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

CConditionallySetTemporarySite *__userpurge CConditionallySetTemporarySite::CConditionallySetTemporarySite@<eax>(
        CConditionallySetTemporarySite *this@<ecx>,
        int a2@<esi>,
        struct IUnknown *a3,
        struct IUnknown *a4)
{
  void *v6; // [esp+Ch] [ebp-Ch] BYREF
  void *v7; // [esp+10h] [ebp-8h] BYREF

  *(_DWORD *)this = 0;
  if ( a3
    && a4
    && ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))a3->QueryInterface)(
         a3->QueryInterface,
         a3,
         &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
         &v7) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, GUID *, void **, int))(*(_DWORD *)v7 + 16))(
           *(_DWORD *)(*(_DWORD *)v7 + 16),
           v7,
           &_GUID_00000000_0000_0000_c000_000000000046,
           &v6,
           a2) < 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, struct IUnknown *))(*(_DWORD *)v7 + 12))(
             *(_DWORD *)(*(_DWORD *)v7 + 12),
             v7,
             a4) >= 0 )
      {
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))a3->AddRef)(a3->AddRef, a3);
        *(_DWORD *)this = a3;
      }
    }
    else
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      v6 = 0;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return this;
}
