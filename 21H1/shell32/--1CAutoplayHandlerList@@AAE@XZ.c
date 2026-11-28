/*
 * XREFs of ??1CAutoplayHandlerList@@AAE@XZ @ 0x69B4D56F
 * Callers:
 *     ?Release@CAutoplayHandlerList@@UAGKXZ @ 0x69B509F0 (-Release@CAutoplayHandlerList@@UAGKXZ.c)
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 */

void __thiscall CAutoplayHandlerList::~CAutoplayHandlerList(CAutoplayHandlerList *this)
{
  _DWORD *v1; // esi
  struct _DPA *v2; // eax

  v1 = (_DWORD *)((char *)this + 8);
  *(_DWORD *)this = &CAutoplayHandlerList::`vftable';
  v2 = (struct _DPA *)*((_DWORD *)this + 2);
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::_StandardDestroyCB,
      0);
    *v1 = 0;
  }
}
