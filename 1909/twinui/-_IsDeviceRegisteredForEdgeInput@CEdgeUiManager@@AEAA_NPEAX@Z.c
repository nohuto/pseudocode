/*
 * XREFs of ?_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AEAA_NPEAX@Z @ 0x1801F51D8
 * Callers:
 *     ?IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1801F4420 (-IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@UEAAJPEAX@Z.c)
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1801F4760 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CEdgeUiManager::_IsDeviceRegisteredForEdgeInput(CEdgeUiManager *this, void *a2)
{
  unsigned __int64 v2; // r9
  int v3; // eax
  __int64 v4; // r8

  v2 = *((_QWORD *)this + 38);
  v3 = 0;
  v4 = 0LL;
  if ( v2 )
  {
    while ( *(void **)(*((_QWORD *)this + 37) + 8 * v4) != a2 )
    {
      if ( ++v4 >= v2 )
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
