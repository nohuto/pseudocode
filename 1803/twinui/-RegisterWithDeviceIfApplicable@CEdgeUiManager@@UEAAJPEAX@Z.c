/*
 * XREFs of ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x180026EE0
 * Callers:
 *     ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z @ 0x180041D7C (-_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAX$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAX@@V?$CSimpleArrayStandardCompareHelper@PEAX@@V?$CSimpleArrayStandardMergeHelper@PEAX@@@@QEAAJ_K0@Z @ 0x180055F70 (-_EnsureCapacity@-$CTSimpleArray@PEAX$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAX@@V-$CSimpleArrayStanda.c)
 *     ?_IsDeviceSupported@CEdgeUiManager@@AEAA_NPEAX@Z @ 0x180182BE4 (-_IsDeviceSupported@CEdgeUiManager@@AEAA_NPEAX@Z.c)
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x180182F28 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z.c)
 *     ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z @ 0x1801831BC (-_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAXPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiManager::RegisterWithDeviceIfApplicable(CEdgeUiManager *this, void *a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // rax
  int v6; // ecx
  bool v7; // cl
  signed int v8; // ebx
  CEdgeUiManager *v10; // rcx
  __int64 v11; // rdx
  _QWORD *v12; // rdx

  v2 = (_QWORD *)((char *)this + 136);
  v3 = 0LL;
  if ( *((_QWORD *)this + 18) )
  {
    while ( *(void **)(*v2 + 8 * v3) != a2 )
    {
      if ( (unsigned __int64)++v3 >= *((_QWORD *)this + 18) )
        goto LABEL_4;
    }
    v6 = 0;
  }
  else
  {
LABEL_4:
    v6 = -2147319765;
  }
  v7 = v6 >= 0;
  v8 = !v7 ? 0x80070490 : 0;
  if ( !v7 && CEdgeUiManager::_IsDeviceSupported((CEdgeUiManager *)((char *)this - 144), a2) )
  {
    v8 = CEdgeUiManager::_RegisterForEdgeGestureWithDevice((CEdgeUiManager *)((char *)this - 144), a2);
    if ( v8 >= 0 )
    {
      v11 = v2[1];
      v8 = 0;
      if ( v11 != v2[3]
        || (v8 = CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::_EnsureCapacity(
                   v2,
                   v11 + 1),
            v8 >= 0) )
      {
        v12 = (_QWORD *)(*v2 + 8 * v2[1]++);
        if ( v12 )
          *v12 = a2;
      }
      if ( v8 < 0 )
        CEdgeUiManager::_UnregisterForEdgeGestureWithDevice(v10, a2);
    }
  }
  return (unsigned int)v8;
}
