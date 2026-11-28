/*
 * XREFs of ??1CFilterCondition@@AEAA@XZ @ 0x180303FFC
 * Callers:
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x180307DA0 (-Release@CFilterCondition@@UEAAKXZ.c)
 * Callees:
 *     DllRelease @ 0x180112438 (DllRelease.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180122A30 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     DPA_Destroy @ 0x1803ECD90 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1803ECDF0 (DPA_DestroyCallback.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CFilterCondition::~CFilterCondition(CFilterCondition *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CFilterCondition::`vftable'{for `IFilterCondition'};
  *((_QWORD *)this + 1) = &CFilterCondition::`vftable'{for `IObjectCollection'};
  v2 = (struct _DPA *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IFilterCondition>, 0LL);
    *((_QWORD *)this + 9) = 0LL;
  }
  SysFreeString(*((BSTR *)this + 3));
  SysFreeString(*((BSTR *)this + 4));
  SafeRelease<IShellItemArray>((__int64 *)this + 8);
  DllRelease();
  v3 = (struct _DPA *)*((_QWORD *)this + 9);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(
      v3,
      (PFNDAENUMCALLBACK)CDPA_Base<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 9) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 9) = 0LL;
  }
}
