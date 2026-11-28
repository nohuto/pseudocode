/*
 * XREFs of ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1801DD510
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800F9D58 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AEAA_NPEAX@Z @ 0x1801DE034 (-_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AEAA_NPEAX@Z.c)
 *     ?_IsDeviceSupported@CEdgeUiManager@@AEAA_NPEAX@Z @ 0x1801DE06C (-_IsDeviceSupported@CEdgeUiManager@@AEAA_NPEAX@Z.c)
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x1801DE3A0 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z.c)
 *     ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z @ 0x1801DE534 (-_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiManager::RegisterWithDeviceIfApplicable(CEdgeUiManager *this, void *a2)
{
  CEdgeUiManager *v2; // rdi
  bool IsDeviceRegisteredForEdgeInput; // al
  void *v6; // rdx
  CEdgeUiManager *v7; // rcx
  signed int v8; // ebx
  CEdgeUiManager *v9; // rcx
  void *v10; // r8
  __int64 v11; // rdx
  _QWORD *v12; // rdx

  v2 = (CEdgeUiManager *)((char *)this - 144);
  IsDeviceRegisteredForEdgeInput = CEdgeUiManager::_IsDeviceRegisteredForEdgeInput(
                                     (CEdgeUiManager *)((char *)this - 144),
                                     a2);
  v8 = !IsDeviceRegisteredForEdgeInput ? 0x80070490 : 0;
  if ( !IsDeviceRegisteredForEdgeInput && CEdgeUiManager::_IsDeviceSupported(v7, v6) )
  {
    v8 = CEdgeUiManager::_RegisterForEdgeGestureWithDevice(v2, a2);
    if ( v8 >= 0 )
    {
      v8 = 0;
      v11 = *((_QWORD *)this + 20);
      if ( v11 != *((_QWORD *)this + 22)
        || (v8 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (__int64)this + 152,
                   v11 + 1,
                   v10),
            v8 >= 0) )
      {
        v12 = (_QWORD *)(*((_QWORD *)this + 19) + 8 * (*((_QWORD *)this + 20))++);
        if ( v12 )
          *v12 = a2;
      }
      if ( v8 < 0 )
        CEdgeUiManager::_UnregisterForEdgeGestureWithDevice(v9, a2);
    }
  }
  return (unsigned int)v8;
}
