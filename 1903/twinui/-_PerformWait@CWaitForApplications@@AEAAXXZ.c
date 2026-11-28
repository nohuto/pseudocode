/*
 * XREFs of ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x180356570
 * Callers:
 *     ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x18033B450 (-_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AC68 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180049624 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800908FC (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 *     ??_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z @ 0x18033561C (--_GWaitInfo@CWaitForApplications@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18033839C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWaitForApplications::_PerformWait(CWaitForApplications *this, __int64 a2, const _GUID *a3)
{
  HWND__ *v4; // rcx
  Microsoft::WRL::ComPtr<IGITCookieObject> *v5; // r8
  void **v6; // rdx
  unsigned __int64 celem; // rdi
  unsigned __int64 v8; // r14
  __int64 v9; // rsi
  CWaitForApplications::WaitInfo *parray; // r15
  HRESULT v11; // eax
  unsigned int v12; // eax
  const _GUID *v13; // r8
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rdx
  DWORD v18; // [rsp+20h] [rbp-40h]
  CCoSimpleArray<void *,4294967294,CSimpleArrayStandardCompareHelper<void *> > _sarrayHandles; // [rsp+38h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Picker_WaitForApplications_Start, a3);
  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem> > > *)&this->_sarrayViewsToRelease);
  while ( this->_sarrayWaitInfos._celem )
  {
    v6 = 0LL;
    memset(&_sarrayHandles, 0, sizeof(_sarrayHandles));
    celem = 0LL;
    v8 = 0LL;
    if ( this->_sarrayWaitInfos._celem )
    {
      v9 = 0LL;
      do
      {
        parray = this->_sarrayWaitInfos._parray;
        if ( celem != _sarrayHandles._celemCapacity
          || (v11 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                      (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)&_sarrayHandles,
                      celem + 1,
                      v5),
              celem = _sarrayHandles._celem,
              v6 = _sarrayHandles._parray,
              v11 >= 0) )
        {
          _sarrayHandles._celem = ++celem;
          v4 = (HWND__ *)&v6[celem - 1];
          if ( v4 )
            *(_QWORD *)v4 = parray[v9].hEventWeak;
        }
        ++v8;
        ++v9;
      }
      while ( v8 < this->_sarrayWaitInfos._celem );
    }
    v12 = SHProcessMessagesUntilEventsEx(v4, v6, celem, 0xFFFFFFFF, v18, 2u);
    v14 = v12;
    if ( v12 >= (unsigned int)celem )
    {
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&_sarrayHandles);
      break;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Picker_Application_Signalled_Info, v13);
    v15 = v14;
    if ( v14 < this->_sarrayWaitInfos._celem )
    {
      v16 = v14;
      CWaitForApplications::WaitInfo::`scalar deleting destructor'(&this->_sarrayWaitInfos._parray[v16]);
      v17 = this->_sarrayWaitInfos._celem;
      if ( v15 != v17 - 1 )
      {
        memmove_0(&this->_sarrayWaitInfos._parray[v16], &this->_sarrayWaitInfos._parray[v16 + 1], 24 * (v17 - v15) - 24);
        v17 = this->_sarrayWaitInfos._celem;
      }
      this->_sarrayWaitInfos._celem = v17 - 1;
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&_sarrayHandles);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Picker_WaitForApplications_Stop, (const _GUID *)v5);
}
