/*
 * XREFs of RssRefreshLinkState @ 0x1C0208588
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C0208490 (RssBindingWorkQueueRoutine.c)
 * Callees:
 *     RssUnlockBindingPortList @ 0x1C0083264 (RssUnlockBindingPortList.c)
 *     RssLockBindingPortList @ 0x1C0083280 (RssLockBindingPortList.c)
 *     RssDereferenceAdapter @ 0x1C00832EC (RssDereferenceAdapter.c)
 *     RssGetControlHandleFromBinding @ 0x1C0083330 (RssGetControlHandleFromBinding.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_DDDDd @ 0x1C01A1834 (WPP_SF_DDDDd.c)
 *     RssStartStaticAdapter @ 0x1C0233008 (RssStartStaticAdapter.c)
 *     RssUpdateAdapterLinkSpeed @ 0x1C023305C (RssUpdateAdapterLinkSpeed.c)
 */

void __fastcall RssRefreshLinkState(__int64 a1, _BYTE *a2)
{
  __int64 v4; // rbp
  unsigned int v5; // esi
  __int64 v6; // rcx
  unsigned int v7; // r15d
  __int64 v8; // rdi
  int v9; // r14d
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v10; // rcx
  int v11; // [rsp+30h] [rbp-78h]
  int v12; // [rsp+38h] [rbp-70h]
  int v13; // [rsp+40h] [rbp-68h] BYREF
  int v14; // [rsp+44h] [rbp-64h] BYREF
  __int64 v15; // [rsp+48h] [rbp-60h] BYREF
  _DWORD v16[10]; // [rsp+50h] [rbp-58h] BYREF

  if ( RssGetControlHandleFromBinding(a1, &v15, &v14) )
  {
    RssLockBindingPortList(a1);
    v4 = *(_QWORD *)(a1 + 56);
LABEL_3:
    v5 = 0;
    v6 = v4;
    while ( v5 < *(_DWORD *)(a1 + 48) )
    {
      v13 = 40;
      v7 = *(_DWORD *)(v6 + 16LL * v5);
      v8 = *(_QWORD *)(v6 + 16LL * v5 + 8);
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 136));
      RssUnlockBindingPortList(a1);
      memset(v16, 0, sizeof(v16));
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD *, int *, int, int))(RssControl + 8))(
             v15,
             v7,
             7LL,
             66055LL,
             v16,
             &v13,
             v11,
             v12);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
      {
        v12 = v9;
        v11 = v16[1];
        WPP_SF_DDDDd(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      if ( v9 >= 0 )
      {
        if ( (unsigned __int8)RssUpdateAdapterLinkSpeed(v8, v16) && ((*(_DWORD *)(v8 + 152) - 2) & 0xFFFFFFFD) != 0 )
          *a2 = 1;
        if ( ((*(_DWORD *)(v8 + 152) - 2) & 0xFFFFFFFD) == 0 && v16[1] == 1 )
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
    if ( v14 )
      v10 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 24);
    else
      v10 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 40);
    ExReleaseRundownProtectionCacheAware(v10);
  }
}
