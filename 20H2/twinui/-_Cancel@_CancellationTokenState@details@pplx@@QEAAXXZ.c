/*
 * XREFs of ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ @ 0x1801FDF80
 * Callers:
 *     ?Close@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x1801F69E0 (-Close@CPenWorkspaceExperienceManager@@UEAAJXZ.c)
 *     ?ClosePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x1801F6E70 (-ClosePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJXZ.c)
 *     ?CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F6F18 (-CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801F9FF0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801FC82C (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@2@PEAU32@0@Z @ 0x18005C038 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$ComPtr@VFullscreenEventListener@@@WRL@Micros.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ @ 0x18020058C (-_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ.c)
 *     ?clear@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXXZ @ 0x18020171C (-clear@-$list@PEAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PEAV_CancellationTok.c)
 *     ?swap@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXAEAV12@@Z @ 0x1802030BC (-swap@-$list@PEAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PEAV_CancellationToke.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall pplx::details::_CancellationTokenState::_Cancel(pplx::details::_CancellationTokenState *this)
{
  pplx::details::_CancellationTokenRegistration *v2; // rsi
  pplx::details::_CancellationTokenRegistration *i; // rbx
  void *v4[4]; // [rsp+28h] [rbp-20h] BYREF

  if ( !_InterlockedCompareExchange((volatile signed __int32 *)this + 4, 1, 0) )
  {
    v4[1] = 0LL;
    v4[0] = std::_List_alloc<0,std::_List_base_types<Microsoft::WRL::ComPtr<FullscreenEventListener>>>::_Buynode0(
              1LL,
              0LL,
              0LL);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    std::list<pplx::details::_CancellationTokenRegistration *>::swap((char *)this + 96, v4);
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    v2 = (pplx::details::_CancellationTokenRegistration *)v4[0];
    for ( i = *(pplx::details::_CancellationTokenRegistration **)v4[0];
          i != v2;
          i = *(pplx::details::_CancellationTokenRegistration **)i )
    {
      pplx::details::_CancellationTokenRegistration::_Invoke(*((pplx::details::_CancellationTokenRegistration **)i + 2));
    }
    _InterlockedExchange((volatile __int32 *)this + 4, 2);
    SetEvent(*((HANDLE *)this + 3));
    std::list<pplx::details::_CancellationTokenRegistration *>::clear(v4);
    operator delete(v4[0]);
  }
}
