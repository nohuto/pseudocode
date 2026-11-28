/*
 * XREFs of ??$_Add@ABUDISPLAY_OBJECT_CONTAINER_DATA@@@?$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QAEJABUDISPLAY_OBJECT_CONTAINER_DATA@@PAI@Z @ 0x69AC9A45
 * Callers:
 *     ?s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CGJABU_GUID@@PBG@Z @ 0x69ACFB45 (-s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CGJABU_GUID@@PBG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QAEJII@Z @ 0x69ACCFB4 (-_EnsureCapacity@-$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 */

int __thiscall CTSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CTPolicyCoTaskMem<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardMergeHelper<DISPLAY_OBJECT_CONTAINER_DATA>>::_Add<DISPLAY_OBJECT_CONTAINER_DATA const &>(
        void *this,
        const void *a2,
        int a3)
{
  int v3; // eax
  int v4; // edx
  char *v5; // edi

  v3 = dword_69D454F0;
  v4 = 0;
  if ( dword_69D454F0 == dword_69D454F8 )
  {
    v4 = CTSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CTPolicyCoTaskMem<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardMergeHelper<DISPLAY_OBJECT_CONTAINER_DATA>>::_EnsureCapacity(
           dword_69D454F0 + 1,
           this);
    if ( v4 < 0 )
      return v4;
    v3 = dword_69D454F0;
  }
  dword_69D454F0 = v3 + 1;
  v5 = (char *)CDeviceEventHandler::s_saDOCD + 536 * v3;
  if ( v5 )
    qmemcpy(v5, a2, 0x218u);
  return v4;
}
