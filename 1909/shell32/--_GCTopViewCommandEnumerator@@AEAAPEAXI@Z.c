/*
 * XREFs of ??_GCTopViewCommandEnumerator@@AEAAPEAXI@Z @ 0x18028A2D8
 * Callers:
 *     ?Release@CTopViewCommandEnumerator@@UEAAKXZ @ 0x18028B770 (-Release@CTopViewCommandEnumerator@@UEAAKXZ.c)
 * Callees:
 *     DPA_Destroy @ 0x180030FE0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CTopViewCommandEnumerator *__fastcall CTopViewCommandEnumerator::`scalar deleting destructor'(
        CTopViewCommandEnumerator *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CTopViewCommandEnumerator::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  v2 = (struct _DPA *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 9) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 9) = 0LL;
  }
  operator delete(this);
  return this;
}
