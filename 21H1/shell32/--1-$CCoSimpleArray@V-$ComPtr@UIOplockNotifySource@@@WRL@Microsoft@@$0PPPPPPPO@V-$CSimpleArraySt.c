/*
 * XREFs of ??1?$CCoSimpleArray@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@@@@QAE@XZ @ 0x69AB2B19
 * Callers:
 *     ?RefreshInterruptHandle@CChangeNotify@@AAEXK@Z @ 0x69AB3DDD (-RefreshInterruptHandle@CChangeNotify@@AAEXK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x69AB41A0 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolic.c)
 */

int CCoSimpleArray<Microsoft::WRL::ComPtr<IOplockNotifySource>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IOplockNotifySource>>>::~CCoSimpleArray<Microsoft::WRL::ComPtr<IOplockNotifySource>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IOplockNotifySource>>>()
{
  return CTSimpleArray<Microsoft::WRL::ComPtr<IOplockNotifySource>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IOplockNotifySource>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IOplockNotifySource>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IOplockNotifySource>>>::RemoveAll();
}
