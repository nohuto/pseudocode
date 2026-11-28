/*
 * XREFs of ?UnregisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1801825D0
 * Callers:
 *     ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ @ 0x18018316C (-_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ.c)
 * Callees:
 *     ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z @ 0x1801831BC (-_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiManager::UnregisterWithDeviceIfApplicable(CEdgeUiManager *this, void *a2)
{
  char v2; // bl
  CEdgeUiManager *v4; // rcx
  CEdgeUiManager *v6; // r8
  void **i; // rax
  CEdgeUiManager *v8; // rdx

  v2 = 0;
  v4 = (CEdgeUiManager *)*((_QWORD *)this + 18);
  v6 = 0LL;
  if ( v4 )
  {
    for ( i = (void **)*((_QWORD *)this + 17); *i != a2; ++i )
    {
      v6 = (CEdgeUiManager *)((char *)v6 + 1);
      if ( v6 >= v4 )
        return v2 == 0 ? 0x80070490 : 0;
    }
    v8 = v4;
    if ( v6 < v4 )
    {
      if ( v6 != (CEdgeUiManager *)((char *)v4 - 1) )
      {
        memmove(
          (void *)(*((_QWORD *)this + 17) + 8LL * (_QWORD)v6),
          (const void *)(*((_QWORD *)this + 17) + 8LL * (_QWORD)v6 + 8),
          8 * (v4 - v6) - 8);
        v8 = (CEdgeUiManager *)*((_QWORD *)this + 18);
      }
      *((_QWORD *)this + 18) = (char *)v8 - 1;
    }
    v2 = 1;
    CEdgeUiManager::_UnregisterForEdgeGestureWithDevice(v4, a2);
  }
  return v2 == 0 ? 0x80070490 : 0;
}
