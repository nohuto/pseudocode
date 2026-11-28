/*
 * XREFs of ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x18008A8D4
 * Callers:
 *     ?TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x18008A870 (-TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?Destroy@BackTracker@@AEAAXXZ @ 0x1803B1CCC (-Destroy@BackTracker@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAXXZ @ 0x18008E6B8 (-RemoveAll@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimpl.c)
 */

__int64 __fastcall BackTracker::Reset(__int64 a1, int a2)
{
  __int64 result; // rax

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 584));
  result = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAll(a1 + 144);
  *(_DWORD *)(a1 + 576) = a2;
  *(_BYTE *)(a1 + 580) = 0;
  return result;
}
