/*
 * XREFs of ?Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z @ 0x18022C4D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180096224 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 *     ?_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z @ 0x18022E4F8 (-_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z.c)
 *     ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x18022E678 (-_UpdateMap@CWcmListener@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWcmListener::Start(__int64 a1, int a2, char a3)
{
  CWcmListener *v6; // rcx
  unsigned int v7; // ebx
  _RTL_CRITICAL_SECTION *v9; // [rsp+40h] [rbp+8h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xCu, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
  *(_DWORD *)(a1 + 228) = a2;
  *(_BYTE *)(a1 + 232) = a3;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 8LL))(*(_QWORD *)(a1 + 16));
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 24) = a1;
  *(_DWORD *)(a1 + 32) = 1;
  *(GUID *)(a1 + 36) = GUID_NULL;
  *(WNF_STATE_NAME *)(a1 + 68) = WNF_WCM_INTERFACE_LIST;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 144));
  v9 = (_RTL_CRITICAL_SECTION *)(a1 + 144);
  CWcmListener::_UpdateMap((CWcmListener *)a1);
  *(_BYTE *)(a1 + 224) = 0;
  v7 = CWcmListener::_SubscribeWnf(v6, (struct _WNF_CONTEXT *)(a1 + 24));
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xDu, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, v7);
  return v7;
}
