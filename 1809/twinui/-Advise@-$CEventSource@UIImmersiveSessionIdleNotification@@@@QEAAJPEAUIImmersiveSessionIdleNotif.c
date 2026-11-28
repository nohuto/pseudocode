/*
 * XREFs of ?Advise@?$CEventSource@UIImmersiveSessionIdleNotification@@@@QEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x18004AE74
 * Callers:
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18004AD90 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 *     ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x18006DDC0 (-Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveSessionIdleNotification@@@@@@QEAAJ_K0@Z @ 0x180065A9C (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEventSource<IImmersiveSessionIdleNotification>::Advise(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // edi
  bool v7; // r8
  unsigned __int64 v8; // rcx
  __int64 *v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  int v12; // ebp
  __int64 v13; // rcx
  _QWORD *v14; // rdx

  *a3 = 0;
  v6 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
         a1,
         5LL);
  if ( v6 >= 0 )
  {
    v7 = 0;
    v8 = 0LL;
    do
    {
      if ( v8 >= *(_QWORD *)(a1 + 8) )
        break;
      v9 = (__int64 *)(*(_QWORD *)a1 + 8 * v8);
      v10 = *v9;
      v7 = *v9 == 0;
      if ( !*v9 )
      {
        if ( v9 )
          *v9 = a2;
        *a3 = v8;
      }
      ++v8;
    }
    while ( v10 );
    if ( v7 )
      goto LABEL_13;
    v11 = *(_QWORD *)(a1 + 8);
    v12 = 0;
    v6 = 0;
    if ( v11 != *(_QWORD *)(a1 + 24)
      || (v6 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
                 a1,
                 v11 + 1),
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
LABEL_13:
      ++*(_DWORD *)(a1 + 32);
      ++*a3;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
  }
  return (unsigned int)v6;
}
