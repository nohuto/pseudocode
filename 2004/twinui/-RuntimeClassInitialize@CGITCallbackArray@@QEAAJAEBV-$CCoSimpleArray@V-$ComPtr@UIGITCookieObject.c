/*
 * XREFs of ?RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x180033EB0
 * Callers:
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x180033C24 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800345B4 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180079EEC (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     memset_0 @ 0x1800B8681 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGITCallbackArray::RuntimeClassInitialize(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  __int64 v4; // rbx
  int v5; // ebp
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r15
  char *v10; // r14
  unsigned __int64 v11; // rbp
  __int64 *v12; // rdi
  __int64 v13; // rbp
  __int64 v14; // rdx
  __int64 *v15; // rdx
  __int64 v16; // rcx
  int v18; // esi
  int v19; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPMALLOC ppMalloc; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  if ( !v2 )
    return 0LL;
  v4 = a1 + 48;
  v5 = -2147024774;
  if ( v2 > 0xFFFFFFFE )
    goto LABEL_30;
  v6 = *(_QWORD *)(a1 + 72);
  if ( v2 <= v6 )
    goto LABEL_19;
  v7 = 2 * v6;
  if ( !is_mul_ok(v6, 2uLL) )
  {
    v5 = -2147024362;
    goto LABEL_30;
  }
  if ( v6 > 0x1000 )
    v7 = v6 + 4096;
  v8 = v2 <= v7 ? v7 : *(_QWORD *)(a2 + 8);
  if ( v8 > 0xFFFFFFFE )
  {
    v7 = 4294967294LL;
  }
  else if ( v2 > v7 )
  {
    v7 = *(_QWORD *)(a2 + 8);
  }
  v9 = 8 * v7;
  if ( is_mul_ok(v7, 8uLL) )
  {
    v10 = (char *)CoTaskMemRealloc(*(LPVOID *)v4, 8 * v7);
    if ( !v10 )
    {
      v5 = -2147024882;
      goto LABEL_30;
    }
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v11 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v10);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
      if ( v11 > v9 )
        memset_0(&v10[v9], 0, v11 - v9);
    }
    v5 = 0;
    *(_QWORD *)(v4 + 24) = v7;
    *(_QWORD *)v4 = v10;
  }
  else
  {
    v5 = -2147024362;
  }
  if ( v5 < 0 )
  {
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (unsigned int)"shell\\lib\\gitreglist.cpp",
      (const char *)(unsigned int)v5,
      v19);
    return (unsigned int)v5;
  }
LABEL_19:
  v12 = *(__int64 **)a2;
  v13 = *(_QWORD *)a2 + 8LL * *(_QWORD *)(a2 + 8);
  if ( *(_QWORD *)a2 == v13 )
    return 0LL;
  while ( 1 )
  {
    v14 = *(_QWORD *)(v4 + 8);
    if ( v14 == *(_QWORD *)(v4 + 24) )
    {
      v18 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
              v4,
              v14 + 1);
      if ( v18 < 0 )
        break;
    }
    v15 = (__int64 *)(*(_QWORD *)v4 + 8 * (*(_QWORD *)(v4 + 8))++);
    if ( v15 )
    {
      v16 = *v12;
      *v15 = *v12;
      if ( v16 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
    }
    if ( ++v12 == (__int64 *)v13 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x63,
    (unsigned int)"shell\\lib\\gitreglist.cpp",
    (const char *)(unsigned int)v18,
    v19);
  return (unsigned int)v18;
}
