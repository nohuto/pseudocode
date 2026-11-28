/*
 * XREFs of ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x180335D80
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x18031B45C (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18006FB3C (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180092798 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     memmove_0 @ 0x18009EA33 (memmove_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800F9D58 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z @ 0x180315470 (--_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180318290 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWaitForApplications::_PerformWait(CWaitForApplications *this, __int64 a2, __int64 a3)
{
  HWND v4; // rcx
  void *v5; // r8
  void **v6; // rdx
  __int64 v7; // rdi
  unsigned __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // r15
  int v11; // eax
  unsigned int v12; // eax
  __int64 v13; // r8
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rdi
  __int64 v16; // rsi
  __int64 v17; // rdx
  DWORD v18; // [rsp+20h] [rbp-40h]
  void **v19; // [rsp+38h] [rbp-28h] BYREF
  __int64 v20; // [rsp+40h] [rbp-20h]
  __int64 v21; // [rsp+48h] [rbp-18h]
  __int64 v22; // [rsp+50h] [rbp-10h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Picker_WaitForApplications_Start, a3);
  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((__int64)this + 32);
  while ( *((_QWORD *)this + 1) )
  {
    v6 = 0LL;
    v19 = 0LL;
    v7 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v8 = 0LL;
    if ( *((_QWORD *)this + 1) )
    {
      v9 = 0LL;
      do
      {
        v10 = *(_QWORD *)this;
        if ( v7 != v22
          || (v11 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                      (__int64)&v19,
                      v7 + 1,
                      v5),
              v7 = v20,
              v6 = v19,
              v11 >= 0) )
        {
          v20 = ++v7;
          v4 = (HWND)&v6[v7 - 1];
          if ( v4 )
            *(_QWORD *)v4 = *(_QWORD *)(v9 + v10 + 16);
        }
        ++v8;
        v9 += 24LL;
      }
      while ( v8 < *((_QWORD *)this + 1) );
    }
    v12 = SHProcessMessagesUntilEventsEx(v4, v6, v7, 0xFFFFFFFF, v18, 2u);
    v14 = v12;
    if ( v12 >= (unsigned int)v7 )
    {
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v19);
      break;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Picker_Application_Signalled_Info, v13);
    v15 = v14;
    if ( v14 < *((_QWORD *)this + 1) )
    {
      v16 = 3 * v14;
      CWaitForApplications::WaitInfo::`scalar deleting destructor'((CWaitForApplications::WaitInfo *)(*(_QWORD *)this + 8 * v16));
      v17 = *((_QWORD *)this + 1);
      if ( v15 != v17 - 1 )
      {
        memmove_0(
          (void *)(*(_QWORD *)this + 8 * v16),
          (const void *)(*(_QWORD *)this + 8 * v16 + 24),
          24 * (v17 - v15) - 24);
        v17 = *((_QWORD *)this + 1);
      }
      *((_QWORD *)this + 1) = v17 - 1;
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v19);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Picker_WaitForApplications_Stop, (__int64)v5);
}
