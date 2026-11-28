/*
 * XREFs of ?GetRuntimeClassName@CProximityShareOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180308C90
 * Callers:
 *     ?GetRuntimeClassName@CHostedFlyoutHandler@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800668E0 (-GetRuntimeClassName@CHostedFlyoutHandler@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAppointmentHostedWindowActivationInfo@@WLA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180067E90 (-GetRuntimeClassName@CAppointmentHostedWindowActivationInfo@@WLA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAppointmentHostedWindowActivationInfo@@WGI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180067FF0 (-GetRuntimeClassName@CAppointmentHostedWindowActivationInfo@@WGI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CStorageLibraryUI@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180073E20 (-GetRuntimeClassName@CStorageLibraryUI@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProximityShareOperation::GetRuntimeClassName(CProximityShareOperation *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)&word_180453F83[1], 0, a2);
}
