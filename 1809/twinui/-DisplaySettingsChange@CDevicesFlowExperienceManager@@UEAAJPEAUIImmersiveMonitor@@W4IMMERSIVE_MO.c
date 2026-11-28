/*
 * XREFs of ?DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1801EEC10
 * Callers:
 *     <none>
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800F180C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0836e95e142f17927f6e748ae5045a07___ @ 0x1801EE6C0 (Windows--Internal--ComTaskPool--QueueTask__lambda_0836e95e142f17927f6e748ae5045a07___.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801EF1A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMod_ea_1801EF1A0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDevicesFlowExperienceManager::DisplaySettingsChange(__int64 a1, volatile int *a2, char a3)
{
  __int64 v3; // rbx
  int v4; // r10d
  signed __int64 v5; // rax
  signed __int64 v6; // rtt
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]

  if ( (a3 & 0x11) != 0 && *(_BYTE *)(a1 + 97) )
  {
    v3 = a1 - 24;
    v4 = 0x7FFFFFFF;
    if ( a1 != 24 )
    {
      v5 = *(_QWORD *)(v3 + 56);
      while ( 1 )
      {
        a1 = (unsigned __int64)v5 >> 63;
        if ( v5 < 0 )
          break;
        if ( (_DWORD)v5 != 0x7FFFFFFF )
        {
          a1 = v5 + 1;
          v6 = v5;
          v5 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 56), v5 + 1, v5);
          if ( v6 != v5 )
            continue;
        }
        goto LABEL_10;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v5 + 16), a2);
    }
LABEL_10:
    v10 = v3;
    v11 = v3;
    if ( v3 )
    {
      v7 = *(_QWORD *)(v3 + 56);
      while ( 1 )
      {
        a1 = (unsigned __int64)v7 >> 63;
        if ( v7 < 0 )
          break;
        if ( (_DWORD)v7 != v4 )
        {
          a1 = v7 + 1;
          v8 = v7;
          v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 56), v7 + 1, v7);
          if ( v8 != v7 )
            continue;
        }
        goto LABEL_17;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v7 + 16), a2);
    }
LABEL_17:
    Windows::Internal::ComTaskPool::QueueTask__lambda_0836e95e142f17927f6e748ae5045a07___(a1, &v10);
    if ( v11 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::Release(v11);
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::Release(v3);
  }
  return 0LL;
}
