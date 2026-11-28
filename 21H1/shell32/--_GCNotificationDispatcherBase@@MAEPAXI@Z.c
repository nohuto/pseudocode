/*
 * XREFs of ??_GCNotificationDispatcherBase@@MAEPAXI@Z @ 0x69CBEE70
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x69957482 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolic.c)
 */

CNotificationDispatcherBase *__thiscall CNotificationDispatcherBase::`scalar deleting destructor'(
        CNotificationDispatcherBase *this,
        char a2)
{
  HANDLE ProcessHeap; // eax

  *(_DWORD *)this = &CNotificationDispatcherBase::`vftable'{for `IObjectWithBackReferences'};
  *((_DWORD *)this + 1) = &CNotificationDispatcherBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,INotificationDispatcher>'};
  CTSimpleArray<Microsoft::WRL::ComPtr<IChangeNotifySource>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IChangeNotifySource>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IChangeNotifySource>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IChangeNotifySource>>>::RemoveAll((_DWORD *)this + 6);
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
