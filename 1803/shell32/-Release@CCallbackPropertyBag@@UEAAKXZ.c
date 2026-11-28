/*
 * XREFs of ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x180074020
 * Callers:
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18000DA0C (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x1800682E0 (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ?_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ @ 0x18006BF24 (-_CheckShouldHideCommands@CCommandModuleInner@@AEAAXXZ.c)
 *     ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800743C0 (-_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x180075E7C (-_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ.c)
 *     ?CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z @ 0x18009B2D0 (-CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z.c)
 *     ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x18009CC10 (--1-$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCallbackPropertyBag::Release(CCallbackPropertyBag *this)
{
  unsigned __int32 v2; // edi
  __int64 v4; // rcx
  HANDLE ProcessHeap; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CCallbackPropertyBag::`vftable';
    v4 = *((_QWORD *)this + 4);
    *((_QWORD *)this + 4) = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v2;
}
