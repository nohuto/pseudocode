/*
 * XREFs of ?_OnAppAddedToSwitchers@CSwitcherNotificationService@@AEAAXPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x18004A50C
 * Callers:
 *     ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x180049E80 (-OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCH.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800B8374 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B83E4 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CSwitcherNotificationService::_OnAppAddedToSwitchers(__int64 a1, __int64 a2, unsigned int a3)
{
  IUnknown *v6; // rcx
  HRESULT result; // eax
  void *v8; // rcx
  void *ppvOut; // [rsp+48h] [rbp+20h] BYREF

  if ( dword_18059EB28 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_18059EB28);
    if ( dword_18059EB28 == -1 )
    {
      stru_180599290 = GUID_e3900af7_62d2_42e3_a4c8_70a72baad63f;
      Init_thread_footer(&dword_18059EB28);
    }
  }
  v6 = *(IUnknown **)(a1 + 16);
  ppvOut = 0LL;
  result = IUnknown_QueryService(v6, &stru_180599290, &GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6, &ppvOut);
  if ( result >= 0 )
    result = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
  v8 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return result;
}
