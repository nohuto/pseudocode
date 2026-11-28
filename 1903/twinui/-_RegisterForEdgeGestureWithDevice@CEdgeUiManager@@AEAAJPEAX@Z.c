/*
 * XREFs of ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x1801F6A34
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x1800758F0 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1801F5C50 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ @ 0x1801F6688 (-_GetEdgyLocationFromIndexArray@CEdgeUiManager@@AEAAPEBW4tagEDGY_LOCATION@@XZ.c)
 */

__int64 __fastcall CEdgeUiManager::_RegisterForEdgeGestureWithDevice(CEdgeUiManager *this, void *hDevice)
{
  const tagEDGY_LOCATION *EdgyLocationFromIndexArray; // r12
  unsigned int v5; // ebx
  tagEDGY_LOCATION *p_location; // rsi
  unsigned __int64 v7; // rdi
  Microsoft::WRL::ComPtr<IEdgeUiInput> *rgInputs; // r14
  CEdgeUiManager::EdgeInputEnableState edgeInputEnableState; // eax
  __int64 v10; // rax
  tagEDGY_LISTENER rgListeners[4]; // [rsp+20h] [rbp-B8h] BYREF

  EdgyLocationFromIndexArray = CEdgeUiManager::_GetEdgyLocationFromIndexArray(this);
  memset_0(rgListeners, 0, sizeof(rgListeners));
  v5 = 0;
  p_location = &rgListeners[0].location;
  v7 = 0LL;
  rgInputs = this->_rgInputs;
  do
  {
    *((_QWORD *)p_location - 2) = hDevice;
    *p_location = EdgyLocationFromIndexArray[v7];
    edgeInputEnableState = this->_edgeInputEnableState;
    if ( edgeInputEnableState == Enabled || edgeInputEnableState == 2 && v7 - 2 > 1 )
      v10 = (__int64)rgInputs->ptr_->GetListenerHwnd(rgInputs->ptr_);
    else
      v10 = 0LL;
    *((_QWORD *)p_location - 1) = v10;
    ++v7;
    p_location += 8;
    ++rgInputs;
  }
  while ( v7 < 4 );
  if ( !(unsigned int)RegisterEdgy(4LL, rgListeners) )
    return (unsigned int)ResultFromKnownLastError();
  return v5;
}
