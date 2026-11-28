/*
 * XREFs of RssRefreshLinkState @ 0x1C022B4C8
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C022B390 (RssBindingWorkQueueRoutine.c)
 * Callees:
 *     RssUnlockBindingPortList @ 0x1C009037C (RssUnlockBindingPortList.c)
 *     RssLockBindingPortList @ 0x1C00903A0 (RssLockBindingPortList.c)
 *     RssReleaseControlHandle @ 0x1C00903D0 (RssReleaseControlHandle.c)
 *     RssDereferenceAdapter @ 0x1C00903FC (RssDereferenceAdapter.c)
 *     RssGetControlHandleFromBinding @ 0x1C0090440 (RssGetControlHandleFromBinding.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_DDDDd @ 0x1C01BBF68 (WPP_SF_DDDDd.c)
 *     RssUpdateAdapterLinkSpeed @ 0x1C0258008 (RssUpdateAdapterLinkSpeed.c)
 *     RssStartStaticAdapter @ 0x1C02580CC (RssStartStaticAdapter.c)
 */

void __fastcall RssRefreshLinkState(__int64 a1, _BYTE *a2)
{
  __int64 v4; // r14
  unsigned int v5; // esi
  __int64 v6; // rcx
  unsigned int v7; // r12d
  __int64 v8; // rdi
  int v9; // r15d
  int v10; // [rsp+30h] [rbp-50h]
  int v11; // [rsp+38h] [rbp-48h]
  int v12; // [rsp+40h] [rbp-40h] BYREF
  int v13; // [rsp+44h] [rbp-3Ch] BYREF
  __int64 v14; // [rsp+48h] [rbp-38h] BYREF
  _DWORD v15[10]; // [rsp+50h] [rbp-30h] BYREF

  memset(v15, 0, sizeof(v15));
  if ( RssGetControlHandleFromBinding(a1, &v14, &v13) )
  {
    RssLockBindingPortList(a1);
    v4 = *(_QWORD *)(a1 + 56);
LABEL_3:
    v5 = 0;
    v6 = v4;
    while ( v5 < *(_DWORD *)(a1 + 48) )
    {
      v12 = 40;
      v7 = *(_DWORD *)(v6 + 16LL * v5);
      v8 = *(_QWORD *)(v6 + 16LL * v5 + 8);
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 136));
      RssUnlockBindingPortList(a1);
      memset(v15, 0, sizeof(v15));
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD *, int *, int, int))(RssControl + 8))(
             v14,
             v7,
             7LL,
             66055LL,
             v15,
             &v12,
             v10,
             v11);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
      {
        v11 = v9;
        v10 = v15[1];
        WPP_SF_DDDDd(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      if ( v9 >= 0 )
      {
        if ( (unsigned __int8)RssUpdateAdapterLinkSpeed(v8, v15) && ((*(_DWORD *)(v8 + 152) - 2) & 0xFFFFFFFD) != 0 )
          *a2 = 1;
        if ( ((*(_DWORD *)(v8 + 152) - 2) & 0xFFFFFFFD) == 0 && v15[1] == 1 )
          RssStartStaticAdapter(v8);
      }
      RssDereferenceAdapter((volatile signed __int32 *)v8);
      RssLockBindingPortList(a1);
      v6 = *(_QWORD *)(a1 + 56);
      if ( v4 != v6 )
      {
        v4 = *(_QWORD *)(a1 + 56);
        goto LABEL_3;
      }
      ++v5;
    }
    RssUnlockBindingPortList(a1);
    RssReleaseControlHandle(a1, v13);
  }
}
