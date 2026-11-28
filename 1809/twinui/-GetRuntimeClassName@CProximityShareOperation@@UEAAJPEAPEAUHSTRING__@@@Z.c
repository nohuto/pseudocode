/*
 * XREFs of ?GetRuntimeClassName@CProximityShareOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F64B0
 * Callers:
 *     ?GetRuntimeClassName@CHostedFlyoutHandler@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B28E0 (-GetRuntimeClassName@CHostedFlyoutHandler@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAppointmentHostedWindowActivationInfo@@WGI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B4190 (-GetRuntimeClassName@CAppointmentHostedWindowActivationInfo@@WGI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAppointmentHostedWindowActivationInfo@@WLA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800B41A0 (-GetRuntimeClassName@CAppointmentHostedWindowActivationInfo@@WLA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CStorageLibraryUI@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C0FA0 (-GetRuntimeClassName@CStorageLibraryUI@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProximityShareOperation::GetRuntimeClassName(CProximityShareOperation *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)&word_1804A8493[1], 0, a2);
}
