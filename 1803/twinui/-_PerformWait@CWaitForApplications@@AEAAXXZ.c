/*
 * XREFs of ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x1802CC290
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x1802B2C44 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAX$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAX@@V?$CSimpleArrayStandardCompareHelper@PEAX@@V?$CSimpleArrayStandardMergeHelper@PEAX@@@@QEAAJ_K0@Z @ 0x180055F70 (-_EnsureCapacity@-$CTSimpleArray@PEAX$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAX@@V-$CSimpleArrayStanda.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180096C48 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800AA408 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ??_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z @ 0x1802AD050 (--_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1803C1014 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWaitForApplications::_PerformWait(CWaitForApplications *this)
{
  HWND v2; // rcx
  void **v3; // rdx
  __int64 v4; // rdi
  unsigned __int64 v5; // r14
  __int64 v6; // rsi
  __int64 v7; // r15
  int v8; // eax
  unsigned int v9; // eax
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rdx
  DWORD v14; // [rsp+20h] [rbp-40h]
  void **v15; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h]
  __int64 v17; // [rsp+48h] [rbp-18h]
  __int64 v18; // [rsp+50h] [rbp-10h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Picker_WaitForApplications_Start);
  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((char *)this + 32);
  while ( *((_QWORD *)this + 1) )
  {
    v3 = 0LL;
    v15 = 0LL;
    v4 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v5 = 0LL;
    if ( *((_QWORD *)this + 1) )
    {
      v6 = 0LL;
      do
      {
        v7 = *(_QWORD *)this;
        if ( v4 != v18
          || (v8 = CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::_EnsureCapacity(
                     (__int64)&v15,
                     v4 + 1),
              v4 = v16,
              v3 = v15,
              v8 >= 0) )
        {
          v16 = ++v4;
          v2 = (HWND)&v3[v4 - 1];
          if ( v2 )
            *(_QWORD *)v2 = *(_QWORD *)(v6 + v7 + 16);
        }
        ++v5;
        v6 += 24LL;
      }
      while ( v5 < *((_QWORD *)this + 1) );
    }
    v9 = SHProcessMessagesUntilEventsEx(v2, v3, v4, 0xFFFFFFFF, v14, 2u);
    v10 = v9;
    if ( v9 >= (unsigned int)v4 )
    {
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v15);
      break;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Picker_Application_Signalled_Info);
    v11 = v10;
    if ( v10 < *((_QWORD *)this + 1) )
    {
      v12 = 3 * v10;
      CWaitForApplications::WaitInfo::`scalar deleting destructor'((CWaitForApplications::WaitInfo *)(*(_QWORD *)this + 8 * v12));
      v13 = *((_QWORD *)this + 1);
      if ( v11 != v13 - 1 )
      {
        memmove(
          (void *)(*(_QWORD *)this + 8 * v12),
          (const void *)(*(_QWORD *)this + 8 * v12 + 24),
          24 * (v13 - v11) - 24);
        v13 = *((_QWORD *)this + 1);
      }
      *((_QWORD *)this + 1) = v13 - 1;
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v15);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Picker_WaitForApplications_Stop);
}
