/*
 * XREFs of ?Advise@?$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QEAAJPEAUIImmersiveWindowMessageNotificationInternal@@PEAK@Z @ 0x1803C97DC
 * Callers:
 *     ?RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1803C9964 (-RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimp.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveSessionIdleNotification@@@@@@QEAAJ_K0@Z @ 0x1800846CC (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEventSource<IImmersiveWindowMessageNotificationInternal>::Advise(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  int v6; // edi
  void *v7; // r8
  char v8; // al
  unsigned __int64 v9; // rcx
  _QWORD *v10; // rdx
  __int64 v11; // rdx
  int v12; // esi
  __int64 v13; // rcx
  _QWORD *v14; // rdx

  *a3 = 0;
  v6 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
         a1,
         5uLL,
         a3);
  if ( v6 >= 0 )
  {
    v8 = 0;
    v9 = 0LL;
    do
    {
      if ( v9 >= *(_QWORD *)(a1 + 8) )
        break;
      v10 = (_QWORD *)(*(_QWORD *)a1 + 8 * v9);
      if ( *v10 )
      {
        v8 = 0;
      }
      else
      {
        v8 = 1;
        if ( v10 )
          *v10 = a2;
        *a3 = v9;
      }
      ++v9;
    }
    while ( !v8 );
    if ( v8 )
      goto LABEL_18;
    v11 = *(_QWORD *)(a1 + 8);
    v12 = 0;
    v6 = 0;
    if ( v11 != *(_QWORD *)(a1 + 24)
      || (v6 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
                 a1,
                 v11 + 1,
                 v7),
          v6 >= 0) )
    {
      v13 = ++*(_QWORD *)(a1 + 8);
      v14 = (_QWORD *)(*(_QWORD *)a1 + 8 * (v13 - 1));
      if ( v14 )
      {
        *v14 = a2;
        v13 = *(_QWORD *)(a1 + 8);
      }
      v12 = v13 - 1;
    }
    if ( v6 >= 0 )
    {
      *a3 = v12;
LABEL_18:
      ++*(_DWORD *)(a1 + 32);
      ++*a3;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
  }
  return (unsigned int)v6;
}
