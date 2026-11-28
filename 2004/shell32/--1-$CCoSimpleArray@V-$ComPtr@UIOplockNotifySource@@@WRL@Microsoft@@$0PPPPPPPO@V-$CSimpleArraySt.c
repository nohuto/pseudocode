/*
 * XREFs of ??1?$CCoSimpleArray@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x18027D114
 * Callers:
 *     _CChangeNotify::_MessagePump_::_1_::dtor$2 @ 0x18013BC30 (_CChangeNotify--_MessagePump_--_1_--dtor$2.c)
 *     _CChangeNotify::_SignalInterrupt_::_1_::dtor$0 @ 0x18013BC50 (_CChangeNotify--_SignalInterrupt_--_1_--dtor$0.c)
 *     _CChangeNotify::RefreshInterruptHandle_::_1_::dtor$0 @ 0x18027ED26 (_CChangeNotify--RefreshInterruptHandle_--_1_--dtor$0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCoSimpleArray<Microsoft::WRL::ComPtr<IOplockNotifySource>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IOplockNotifySource>>>::~CCoSimpleArray<Microsoft::WRL::ComPtr<IOplockNotifySource>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IOplockNotifySource>>>(
        __int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      do
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(*(_QWORD *)a1 + 8 * v3++));
      while ( v3 < *(_QWORD *)(a1 + 8) );
      v2 = *(void **)a1;
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
