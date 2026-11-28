/*
 * XREFs of ?AddSink@CEventSinkContainer@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x18020822C
 * Callers:
 *     ?RegisterForNotifications@CChangeNotify@@UEAAJPEAUINotificationDataProviderSink@@PEAK@Z @ 0x180208F10 (-RegisterForNotifications@CChangeNotify@@UEAAJPEAUINotificationDataProviderSink@@PEAK@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009628 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800292BC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0EVENT_SINK_ENTRY@CEventSinkContainer@@QEAA@AEBU01@@Z @ 0x180207E1C (--0EVENT_SINK_ENTRY@CEventSinkContainer@@QEAA@AEBU01@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x180374B6C (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 */

__int64 __fastcall CEventSinkContainer::AddSink(CEventSinkContainer *this, struct IUnknown *a2, unsigned int *a3)
{
  int v6; // edi
  int v7; // eax
  __int64 v8; // rdx
  CEventSinkContainer::EVENT_SINK_ENTRY *v9; // rcx
  int v11; // [rsp+20h] [rbp-18h] BYREF
  CThreadBindCtxLifetime *v12[2]; // [rsp+28h] [rbp-10h] BYREF

  *a3 = 0;
  v6 = -2147024882;
  if ( (int)CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
              this,
              8LL) >= 0 )
  {
    v7 = *((_DWORD *)this + 8);
    if ( !v7 )
    {
      *((_DWORD *)this + 8) = 1;
      v7 = 1;
    }
    v11 = v7;
    v12[0] = (CThreadBindCtxLifetime *)a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v12);
    v8 = *((_QWORD *)this + 1);
    v6 = 0;
    if ( v8 != *((_QWORD *)this + 3)
      || (v6 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
                 this,
                 v8 + 1),
          v6 >= 0) )
    {
      ++*((_QWORD *)this + 1);
      v9 = (CEventSinkContainer::EVENT_SINK_ENTRY *)(*(_QWORD *)this - 16LL + 16LL * *((_QWORD *)this + 1));
      if ( v9 )
        CEventSinkContainer::EVENT_SINK_ENTRY::EVENT_SINK_ENTRY(
          v9,
          (const struct CEventSinkContainer::EVENT_SINK_ENTRY *)&v11);
    }
    if ( v6 >= 0 )
      *a3 = (*((_DWORD *)this + 8))++;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v12);
  }
  return (unsigned int)v6;
}
