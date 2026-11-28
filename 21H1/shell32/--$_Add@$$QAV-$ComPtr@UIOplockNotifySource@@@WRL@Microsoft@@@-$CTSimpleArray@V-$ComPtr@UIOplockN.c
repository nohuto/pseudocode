/*
 * XREFs of ??$_Add@$$QAV?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@@@@QAEJ$$QAV?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@PAI@Z @ 0x69AB28E0
 * Callers:
 *     ?RefreshInterruptHandle@CChangeNotify@@AAEXK@Z @ 0x69AB3DDD (-RefreshInterruptHandle@CChangeNotify@@AAEXK@Z.c)
 *     ?QueueNotification@CNotificationDispatcherBase@@UAGJPAUIDispatchNotification@@@Z @ 0x69CBF010 (-QueueNotification@CNotificationDispatcherBase@@UAGJPAUIDispatchNotification@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 */

int __userpurge CTSimpleArray<Microsoft::WRL::ComPtr<IOplockNotifySource>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IOplockNotifySource>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IOplockNotifySource>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IOplockNotifySource>>>::_Add<Microsoft::WRL::ComPtr<IOplockNotifySource> &&>@<eax>(
        _DWORD *a1@<ecx>,
        void **a2@<ebx>,
        _DWORD *a3,
        int a4)
{
  int v5; // edi
  int v6; // eax
  _DWORD *v7; // ecx

  v5 = 0;
  v6 = a1[1];
  if ( v6 != a1[3]
    || (v5 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
               (unsigned int)a1,
               a2,
               (unsigned int)a1,
               v6 + 1,
               (int)a1),
        v5 >= 0) )
  {
    ++a1[1];
    v7 = (_DWORD *)(*a1 + 4 * a1[1] - 4);
    if ( *a1 + 4 * a1[1] != 4 )
    {
      *v7 = 0;
      if ( v7 != a3 )
      {
        *v7 = *a3;
        *a3 = 0;
      }
    }
  }
  return v5;
}
