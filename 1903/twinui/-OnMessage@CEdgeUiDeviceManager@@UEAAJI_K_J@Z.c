/*
 * XREFs of ?OnMessage@CEdgeUiDeviceManager@@UEAAJI_K_J@Z @ 0x1801F4520
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z @ 0x1801F470C (-_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z.c)
 *     ?_TryUnregisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z @ 0x1801F477C (-_TryUnregisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiDeviceManager::OnMessage(
        CEdgeUiDeviceManager *this,
        unsigned int uMsg,
        Windows::Devices::Input::IPointerDevice **wParam,
        Windows::Devices::Input::IPointerDeviceStatics *lParam)
{
  tagPOINTER_DEVICE_INFO deviceInfo; // [rsp+20h] [rbp-458h] BYREF

  if ( ((unsigned __int8)wParam & 1) != 0 )
  {
    if ( GetPointerDevice(lParam, (unsigned int)&deviceInfo, wParam)
      && deviceInfo.pointerDeviceType == POINTER_DEVICE_TYPE_TOUCH )
    {
      goto LABEL_11;
    }
  }
  else if ( ((unsigned __int8)wParam & 2) != 0 )
  {
    CEdgeUiDeviceManager::_TryUnregisterDeviceWithManagers((CEdgeUiDeviceManager *)((char *)this - 88), lParam);
  }
  else if ( ((unsigned __int16)wParam & 0x700) != 0
         && GetPointerDevice(lParam, (unsigned int)&deviceInfo, wParam)
         && deviceInfo.pointerDeviceType == POINTER_DEVICE_TYPE_TOUCH )
  {
    CEdgeUiDeviceManager::_TryUnregisterDeviceWithManagers((CEdgeUiDeviceManager *)((char *)this - 88), lParam);
LABEL_11:
    CEdgeUiDeviceManager::_TryRegisterDeviceWithManagers((CEdgeUiDeviceManager *)((char *)this - 88), lParam);
  }
  return 0LL;
}
