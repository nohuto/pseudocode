/*
 * XREFs of ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1801F4760
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000A898 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AEAA_NPEAX@Z @ 0x1801F51D8 (-_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AEAA_NPEAX@Z.c)
 *     ?_IsDeviceSupported@CEdgeUiManager@@AEAA_NPEAX@Z @ 0x1801F5210 (-_IsDeviceSupported@CEdgeUiManager@@AEAA_NPEAX@Z.c)
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x1801F5548 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z.c)
 *     ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z @ 0x1801F569C (-_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiManager::RegisterWithDeviceIfApplicable(CEdgeUiManager *this, void *a2)
{
  CEdgeUiManager *v2; // rdi
  void *v5; // rdx
  CEdgeUiManager *v6; // rcx
  int v7; // ebx
  CEdgeUiManager *v8; // rcx
  void *v9; // r8
  __int64 v10; // rdx
  _QWORD *v11; // rdx

  v2 = (CEdgeUiManager *)((char *)this - 144);
  if ( CEdgeUiManager::_IsDeviceRegisteredForEdgeInput((CEdgeUiManager *)((char *)this - 144), a2) )
  {
    return 0;
  }
  else
  {
    v7 = -2147023728;
    if ( CEdgeUiManager::_IsDeviceSupported(v6, v5) )
    {
      v7 = CEdgeUiManager::_RegisterForEdgeGestureWithDevice(v2, a2);
      if ( v7 >= 0 )
      {
        v7 = 0;
        v10 = *((_QWORD *)this + 20);
        if ( v10 != *((_QWORD *)this + 22)
          || (v7 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                     (__int64)this + 152,
                     v10 + 1,
                     v9),
              v7 >= 0) )
        {
          v11 = (_QWORD *)(*((_QWORD *)this + 19) + 8 * (*((_QWORD *)this + 20))++);
          if ( v11 )
            *v11 = a2;
        }
        if ( v7 < 0 )
          CEdgeUiManager::_UnregisterForEdgeGestureWithDevice(v8, a2);
      }
    }
  }
  return (unsigned int)v7;
}
