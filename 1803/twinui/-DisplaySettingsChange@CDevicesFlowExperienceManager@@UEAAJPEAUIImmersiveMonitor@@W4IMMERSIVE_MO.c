/*
 * XREFs of ?DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180196520
 * Callers:
 *     <none>
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18009C3A8 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_058ba25d7ea3205883d9a632b5cfbd27___ @ 0x180196030 (Windows--Internal--ComTaskPool--QueueTask__lambda_058ba25d7ea3205883d9a632b5cfbd27___.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802A5760 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMod_ea_1802A5760.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDevicesFlowExperienceManager::DisplaySettingsChange(__int64 a1, volatile int *a2, char a3)
{
  __int64 v3; // r10
  __int64 v4; // rbx
  int v5; // r11d
  signed __int64 v6; // rax
  signed __int64 v7; // rtt
  signed __int64 v8; // rax
  signed __int64 v9; // rtt
  __int64 v10; // rcx
  __int64 v12; // [rsp+28h] [rbp-20h] BYREF
  __int64 v13; // [rsp+30h] [rbp-18h]
  __int64 v14; // [rsp+68h] [rbp+20h]

  if ( (a3 & 0x11) != 0 && *(_BYTE *)(a1 + 97) )
  {
    v3 = a1 - 24;
    v4 = a1 - 24;
    v14 = a1 - 24;
    v5 = 0x7FFFFFFF;
    if ( a1 != 24 )
    {
      v6 = *(_QWORD *)(v3 + 56);
      while ( 1 )
      {
        a1 = (unsigned __int64)v6 >> 63;
        if ( v6 < 0 )
          break;
        if ( (_DWORD)v6 != 0x7FFFFFFF )
        {
          a1 = v6 + 1;
          v7 = v6;
          v6 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 56), v6 + 1, v6);
          if ( v7 != v6 )
            continue;
        }
        goto LABEL_10;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v6 + 16), a2);
LABEL_10:
      v4 = v14;
    }
    v12 = v3;
    v13 = v4;
    if ( v4 )
    {
      v8 = *(_QWORD *)(v4 + 56);
      while ( 1 )
      {
        a1 = (unsigned __int64)v8 >> 63;
        if ( v8 < 0 )
          break;
        if ( (_DWORD)v8 != v5 )
        {
          a1 = v8 + 1;
          v9 = v8;
          v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 56), v8 + 1, v8);
          if ( v9 != v8 )
            continue;
        }
        goto LABEL_18;
      }
      Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v8 + 16), a2);
LABEL_18:
      v4 = v14;
    }
    Windows::Internal::ComTaskPool::QueueTask__lambda_058ba25d7ea3205883d9a632b5cfbd27___(a1, &v12);
    v10 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::Release(v10);
    }
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs,Microsoft::WRL::FtmBase>::Release(v4);
  }
  return 0LL;
}
