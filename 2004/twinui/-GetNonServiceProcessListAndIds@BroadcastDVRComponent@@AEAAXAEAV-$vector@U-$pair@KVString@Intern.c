/*
 * XREFs of ?GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AEAAXAEAV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x180161880
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18015FF5C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800C84B0 (_alloca_probe.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801624F4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Reallocate@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@IEAAX_K@Z @ 0x180165C94 (-_Reallocate@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Int.c)
 *     ?_Tidy@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@IEAAXXZ @ 0x180165FD0 (-_Tidy@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Internal@.c)
 *     ?push_back@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@QEAAX$$QEAU?$pair@KVString@Internal@Windows@@@2@@Z @ 0x180166868 (-push_back@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Inter.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall BroadcastDVRComponent::GetNonServiceProcessListAndIds(__int64 a1, __int64 a2)
{
  const char *v4; // r9
  DWORD v5; // edi
  __int64 i; // rbx
  DWORD v7; // r14d
  const wchar_t *StringRawBuffer; // rax
  HSTRING string; // [rsp+20h] [rbp-1068h] BYREF
  DWORD cbNeeded[2]; // [rsp+28h] [rbp-1060h] BYREF
  __int128 v11; // [rsp+30h] [rbp-1058h] BYREF
  __int64 v12; // [rsp+40h] [rbp-1048h]
  DWORD v13; // [rsp+48h] [rbp-1040h] BYREF
  HSTRING v14; // [rsp+50h] [rbp-1038h]
  __int64 v15; // [rsp+58h] [rbp-1030h]
  DWORD idProcess[1024]; // [rsp+60h] [rbp-1028h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1088h] [rbp+0h]

  v15 = -2LL;
  if ( K32EnumProcesses(idProcess, 0x1000u, cbNeeded) )
  {
    v11 = 0LL;
    v12 = 0LL;
    try
    {
      v5 = cbNeeded[0] >> 2;
      if ( cbNeeded[0] >> 2 )
        std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Reallocate(&v11, v5);
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        cbNeeded[1] = i;
        if ( (unsigned int)i >= v5 )
          break;
        string = 0LL;
        v7 = idProcess[i];
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, HSTRING *))(**(_QWORD **)(a1 + 296) + 104LL))(
               *(_QWORD *)(a1 + 296),
               v7,
               &string) >= 0
          && (StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL),
              _wcsicmp(StringRawBuffer, L"svchost.exe")) )
        {
          v13 = v7;
          v14 = string;
          string = 0LL;
          std::vector<std::pair<unsigned long,Windows::Internal::String>>::push_back(&v11, &v13);
          if ( v14 )
            WindowsDeleteString(v14);
          if ( string )
            WindowsDeleteString(string);
        }
        else if ( string )
        {
          WindowsDeleteString(string);
        }
      }
    }
    catch ( std::bad_alloc )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA21,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_20;
    }
    if ( (__int128 *)a2 != &v11 )
    {
      std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy(a2);
      *(_OWORD *)a2 = v11;
      *(_QWORD *)(a2 + 16) = v12;
      v11 = 0LL;
      v12 = 0LL;
    }
LABEL_20:
    std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy(&v11);
  }
  else
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xA01,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v4);
  }
}
