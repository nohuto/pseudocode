/*
 * XREFs of ?GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AEAAXAEAV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x18018202C
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180180A3C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800C7AE0 (_alloca_probe.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Reallocate@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@IEAAX_K@Z @ 0x1801860F4 (-_Reallocate@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Int.c)
 *     ?_Tidy@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@IEAAXXZ @ 0x180186430 (-_Tidy@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Internal@.c)
 *     ?push_back@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@QEAAX$$QEAU?$pair@KVString@Internal@Windows@@@2@@Z @ 0x180186910 (-push_back@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Inter.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall BroadcastDVRComponent::GetNonServiceProcessListAndIds(
        BroadcastDVRComponent *this,
        std::vector<std::pair<unsigned long,Windows::Internal::String>> *processListAndIds)
{
  unsigned int v4; // edi
  __int64 j; // rbx
  unsigned int v6; // r14d
  const wchar_t *StringRawBuffer; // rax
  Windows::Internal::String wsProcessName; // [rsp+20h] [rbp-1068h] BYREF
  unsigned int cbNeeded; // [rsp+28h] [rbp-1060h] BYREF
  unsigned int i; // [rsp+2Ch] [rbp-105Ch]
  std::vector<std::pair<unsigned long,Windows::Internal::String>> processesAndIds; // [rsp+30h] [rbp-1058h] BYREF
  std::pair<unsigned long,Windows::Internal::String> _Val; // [rsp+48h] [rbp-1040h] BYREF
  __int64 v13; // [rsp+58h] [rbp-1030h]
  unsigned int aProcesses[1024]; // [rsp+60h] [rbp-1028h] BYREF
  void *retaddr; // [rsp+1088h] [rbp+0h]

  v13 = -2LL;
  if ( K32EnumProcesses(aProcesses, 0x1000u, &cbNeeded) )
  {
    memset(&processesAndIds, 0, sizeof(processesAndIds));
    try
    {
      v4 = cbNeeded >> 2;
      if ( cbNeeded >> 2 )
        std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Reallocate(&processesAndIds, v4);
      for ( j = 0LL; ; j = (unsigned int)(j + 1) )
      {
        i = j;
        if ( (unsigned int)j >= v4 )
          break;
        wsProcessName._hstring = 0LL;
        v6 = aProcesses[j];
        if ( this->_spIsGameManager.ptr_->GetPathProcessNameFromProcessId(
               this->_spIsGameManager.ptr_,
               v6,
               &wsProcessName) >= 0
          && (StringRawBuffer = WindowsGetStringRawBuffer(wsProcessName._hstring, 0LL),
              _wcsicmp(StringRawBuffer, L"svchost.exe")) )
        {
          _Val.first = v6;
          _Val.second = wsProcessName;
          wsProcessName._hstring = 0LL;
          std::vector<std::pair<unsigned long,Windows::Internal::String>>::push_back(&processesAndIds, &_Val);
          if ( _Val.second._hstring )
            WindowsDeleteString(_Val.second._hstring);
          if ( wsProcessName._hstring )
            WindowsDeleteString(wsProcessName._hstring);
        }
        else if ( wsProcessName._hstring )
        {
          WindowsDeleteString(wsProcessName._hstring);
        }
      }
    }
    catch ( std::bad_alloc )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xA23u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        -2147024882);
      goto $LN16_3;
    }
    if ( processListAndIds != &processesAndIds )
    {
      std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy(processListAndIds);
      *processListAndIds = processesAndIds;
      memset(&processesAndIds, 0, sizeof(processesAndIds));
    }
$LN16_3:
    std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy(&processesAndIds);
  }
  else
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      0xA03u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp");
  }
}
