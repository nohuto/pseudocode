/*
 * XREFs of ?OnApplicationViewChanged@BackTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18006CD50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x180394D20 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 */

__int64 __fastcall BackTracker::OnApplicationViewChanged(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rdi
  __int64 v6; // rbx
  int v7; // ebx
  __int64 v8; // rsi
  int v9; // eax
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 464) <= 1u )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x182,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
  else
  {
    if ( (unsigned int)(a3 - 1) <= 1 )
    {
      v5 = a1 + 32;
      v6 = *(_QWORD *)(a1 + 40);
      if ( v6 )
      {
        v8 = 24 * v6;
        do
        {
          if ( *(_DWORD *)(*(_QWORD *)v5 + v8 - 16) == 1 )
          {
            if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)v5 + v8 - 24) + 184LL))(
                   *(_QWORD *)(*(_QWORD *)v5 + v8 - 24),
                   a2) )
            {
              v9 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                     v5,
                     v6 - 1);
              if ( v9 < 0 )
              {
                v11 = (unsigned int)v9;
                v12 = 269LL;
                goto LABEL_22;
              }
            }
          }
          v8 -= 24LL;
          --v6;
        }
        while ( v6 );
        v6 = *(_QWORD *)(v5 + 8);
      }
      *(_BYTE *)(v5 + 32) = 0;
      if ( v6 )
      {
        while ( !*(_DWORD *)(*(_QWORD *)v5 + 8LL) )
        {
          v10 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                  v5,
                  0LL);
          v7 = v10;
          if ( v10 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x186,
              (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
              (const char *)(unsigned int)v10);
            goto LABEL_7;
          }
          if ( !*(_QWORD *)(v5 + 8) )
            break;
        }
      }
      v7 = 0;
LABEL_7:
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x193,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)v7);
        v11 = (unsigned int)v7;
        v12 = 273LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)v11);
      }
    }
    return 0LL;
  }
}
