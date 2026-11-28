/*
 * XREFs of ?_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AEAA_NPEAX@Z @ 0x1801F66C8
 * Callers:
 *     ?IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1801F5910 (-IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@UEAAJPEAX@Z.c)
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1801F5C50 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CEdgeUiManager::_IsDeviceRegisteredForEdgeInput(CEdgeUiManager *this, void *hDevice)
{
  unsigned __int64 celem; // r9
  int v3; // eax
  __int64 v4; // r8

  celem = this->_rgPointerDevices._celem;
  v3 = 0;
  v4 = 0LL;
  if ( celem )
  {
    while ( this->_rgPointerDevices._parray[v4] != hDevice )
    {
      if ( ++v4 >= celem )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    v3 = -2147319765;
  }
  return v3 >= 0;
}
