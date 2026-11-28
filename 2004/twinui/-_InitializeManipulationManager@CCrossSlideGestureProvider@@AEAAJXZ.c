/*
 * XREFs of ?_InitializeManipulationManager@CCrossSlideGestureProvider@@AEAAJXZ @ 0x18027DF98
 * Callers:
 *     ?_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ @ 0x18027E0B0 (-_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ.c)
 * Callees:
 *     ?_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x18001784C (-_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1803DF1C8 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_InitializeManipulationManager(CCrossSlideGestureProvider *this)
{
  unsigned int v1; // edi
  __int64 *v3; // r14
  struct DirectUI::Element *Root; // rax
  __int64 v5; // rcx

  v1 = 0;
  if ( !*((_QWORD *)this + 18) )
    CCrossSlideGestureProvider::_FindTouchScrollViewers(this);
  v3 = (__int64 *)((char *)this + 168);
  if ( !*((_QWORD *)this + 21) )
  {
    Root = DirectUI::Element::GetRoot(*((DirectUI::Element **)this + 35));
    DUI_GetElementRootHWND(Root, (HWND *)this + 22);
    v5 = *v3;
    if ( *v3 )
    {
      *v3 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    return (unsigned int)CoCreateInstance(
                           &CLSID_DirectManipulationManager,
                           0LL,
                           1u,
                           &GUID_fbf5d3b4_70c7_4163_9322_5a6f660d6fbc,
                           (LPVOID *)this + 21);
  }
  return v1;
}
