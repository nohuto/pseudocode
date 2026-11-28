/*
 * XREFs of ?_InitializeManipulationManager@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802AE85C
 * Callers:
 *     ?_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802AE958 (-_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802AE588 (-_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180417FD4 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::_InitializeManipulationManager(CCrossSlideGestureProvider *this)
{
  unsigned int v1; // ebx
  struct DirectUI::Element *Root; // rax

  v1 = 0;
  if ( !*((_QWORD *)this + 18) )
    CCrossSlideGestureProvider::_FindTouchScrollViewers(this);
  if ( !*((_QWORD *)this + 21) )
  {
    Root = DirectUI::Element::GetRoot(*((DirectUI::Element **)this + 35));
    DUI_GetElementRootHWND(Root, (HWND *)this + 22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
    return (unsigned int)CoCreateInstance(
                           &CLSID_DirectManipulationManager,
                           0LL,
                           1u,
                           &GUID_fbf5d3b4_70c7_4163_9322_5a6f660d6fbc,
                           (LPVOID *)this + 21);
  }
  return v1;
}
