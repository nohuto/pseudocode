/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCNotificationDispatcherBase@@VFtmBase@23@@WRL@Microsoft@@UAEPAXI@Z @ 0x69CBEE10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IAEKXZ @ 0x69956B20 (-InternalRelease@-$ComPtr@UIMarshal@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x69957482 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolic.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CNotificationDispatcherBase,Microsoft::WRL::FtmBase>::`vector deleting destructor'(
        int *this,
        char a2)
{
  HANDLE ProcessHeap; // eax

  this[15] = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease(this + 13);
  *this = (int)&CNotificationDispatcherBase::`vftable'{for `IObjectWithBackReferences'};
  this[1] = (int)&CNotificationDispatcherBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,INotificationDispatcher>'};
  CTSimpleArray<Microsoft::WRL::ComPtr<IChangeNotifySource>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IChangeNotifySource>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IChangeNotifySource>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IChangeNotifySource>>>::RemoveAll(this + 6);
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
