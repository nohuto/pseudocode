/*
 * XREFs of ?ApplyGameRelatedForRelatedProcess@BroadcastDVRComponent@@AEAAXKGK@Z @ 0x18017F7C4
 * Callers:
 *     ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXKAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x18017F650 (-ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXKAEBV-$vector@U-$pair@KVString@I.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180054A28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

void __fastcall BroadcastDVRComponent::ApplyGameRelatedForRelatedProcess(
        BroadcastDVRComponent *this,
        DWORD relatedProcessId,
        unsigned __int16 flags,
        DWORD primaryProcessId)
{
  char v5; // r14
  HANDLE v7; // rax
  HANDLE v8; // rax
  void *m_ptr; // rbx
  int LargestValidResourceRequest; // eax
  int v11; // esi
  unsigned int v12; // eax
  unsigned __int8 v13; // al
  int v14; // r9d
  HRESULT v15; // r9d
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > primaryProcessHandle; // [rsp+20h] [rbp-40h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > relatedProcessHandle; // [rsp+28h] [rbp-38h] BYREF
  _RM_GAME_MODE_RESOURCE_REQUEST gameModeRequest; // [rsp+30h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  v5 = flags;
  memset_0(&gameModeRequest, 0, sizeof(gameModeRequest));
  RmGameModeInitializeResourceRequest(&gameModeRequest);
  primaryProcessHandle.m_ptr = 0LL;
  v7 = OpenProcess(0x1000u, 0, primaryProcessId);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &primaryProcessHandle,
    v7);
  if ( primaryProcessHandle.m_ptr )
  {
    relatedProcessHandle.m_ptr = 0LL;
    v8 = OpenProcess(0x1000u, 0, relatedProcessId);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &relatedProcessHandle,
      v8);
    m_ptr = relatedProcessHandle.m_ptr;
    if ( relatedProcessHandle.m_ptr )
    {
      LargestValidResourceRequest = RmGameModeGetLargestValidResourceRequest(&gameModeRequest);
      v11 = LargestValidResourceRequest;
      if ( LargestValidResourceRequest < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xAB7u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          LargestValidResourceRequest | 0x10000000);
      if ( v11 >= 0 )
      {
        gameModeRequest.TotalProcessorCount = 0;
        v12 = gameModeRequest.Flags | 1;
        gameModeRequest.ExplicitCpuSetMask = 0LL;
        gameModeRequest.CpuSetFlags.AllFlags |= 7u;
        gameModeRequest.Flags |= 1u;
        gameModeRequest.GpuGameMemoryBudgetPercentage = 50;
        gameModeRequest.GpuDwmMemoryBudgetPercentage = 30;
        if ( (v5 & 1) != 0 )
          gameModeRequest.Flags = v12 | 2;
        if ( (v5 & 4) != 0 )
        {
          gameModeRequest.PriorityClass = 6;
        }
        else
        {
          v13 = 2;
          if ( (v5 & 8) != 0 )
            v13 = 3;
          gameModeRequest.PriorityClass = v13;
        }
        v14 = RmGameModeRegisterPairedAuxiliaryProcess(m_ptr, &gameModeRequest, primaryProcessHandle.m_ptr, 0LL);
        if ( (int)(v14 + 0x80000000) >= 0 && v14 != -1073740008 )
        {
          v15 = v14 | 0x10000000;
          if ( v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0xAD8u,
              "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
              v15);
        }
      }
      if ( m_ptr != (void *)-1LL )
        CloseHandle(m_ptr);
    }
    if ( primaryProcessHandle.m_ptr != (void *)-1LL )
      CloseHandle(primaryProcessHandle.m_ptr);
  }
}
