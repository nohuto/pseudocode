/*
 * XREFs of ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x180209170
 * Callers:
 *     <none>
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x180007DF0 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D7D10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEve.c)
 *     ??$InvokeAll@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@2345@@?$EventSource@U?$ITypedEventHandler@PEAVFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAVCurrentLocationRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocationRequestedEventArgs@4567@@Z @ 0x180207CC0 (--$InvokeAll@PEAUIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUICurrentLocatio.c)
 *     ??$Make@VCMiracastBannerResizeEventArgs@@_NAEA_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMiracastBannerResizeEventArgs@@@12@$$QEA_NAEA_N@Z @ 0x180207D4C (--$Make@VCMiracastBannerResizeEventArgs@@_NAEA_N@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMiracast.c)
 *     ?SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z @ 0x180209AE0 (-SetPinned@CMiracastBannerExperienceManager@@UEAAJE@Z.c)
 *     ?_DragPopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x180209F7C (-_DragPopup@CMiracastBannerExperienceManager@@AEAAXH@Z.c)
 *     ?_ResizePopup@CMiracastBannerExperienceManager@@AEAAXH@Z @ 0x18020A30C (-_ResizePopup@CMiracastBannerExperienceManager@@AEAAXH@Z.c)
 *     ?_SaveWindowWidthToRegistry@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x18020A454 (-_SaveWindowWidthToRegistry@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 *     ?_Show@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020A584 (-_Show@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_StartUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020A790 (-_StartUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020A8B8 (-_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 *     ?_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ @ 0x18020AA14 (-_UpdateViewPosition@CMiracastBannerExperienceManager@@AEAAXXZ.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::ObservedTouchInput(
        CMiracastBannerExperienceManager *this,
        struct tagPOINT a2,
        int a3)
{
  LONG y; // r14d
  LONG x; // ebx
  char v7; // al
  bool v8; // zf
  CMiracastBannerExperienceManager *v9; // rbp
  LONG v10; // eax
  __int64 *v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rcx
  unsigned __int8 v14; // dl
  LONG v15; // r8d
  bool v16; // dl
  LONG v17; // ecx
  bool v18; // di
  char v19; // al
  CMiracastBannerExperienceManager *v20; // rcx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v21; // rdx
  __int64 v23[9]; // [rsp+20h] [rbp-48h] BYREF
  bool v24; // [rsp+70h] [rbp+8h] BYREF
  struct tagPOINT v25; // [rsp+78h] [rbp+10h]
  bool v26; // [rsp+88h] [rbp+20h] BYREF

  v25 = a2;
  y = a2.y;
  x = a2.x;
  if ( *((_BYTE *)this + 211) )
    goto LABEL_32;
  if ( *((_BYTE *)this + 212) )
    goto LABEL_17;
  v7 = 0;
  if ( a3
    && a2.x >= *((_DWORD *)this + 66)
    && a2.x <= *((_DWORD *)this + 68)
    && a2.y >= *((_DWORD *)this + 67)
    && a2.y <= *((_DWORD *)this + 69) )
  {
    *((_WORD *)this + 106) = 257;
    v8 = *((_BYTE *)this + 210) == 0;
    *((_DWORD *)this + 54) = a2.x - *((_DWORD *)this + 62);
    *((_BYTE *)this + 220) = !v8;
    CMiracastBannerExperienceManager::SetPinned((CMiracastBannerExperienceManager *)((char *)this - 24), 1u);
    v7 = *((_BYTE *)this + 212);
  }
  if ( v7 )
  {
LABEL_17:
    v9 = (CMiracastBannerExperienceManager *)((char *)this - 24);
  }
  else
  {
    if ( !a3 )
      goto LABEL_32;
    if ( x < *((_DWORD *)this + 70) )
      goto LABEL_25;
    if ( x > *((_DWORD *)this + 72) )
      goto LABEL_25;
    if ( y < *((_DWORD *)this + 71) )
      goto LABEL_25;
    if ( y > *((_DWORD *)this + 73) )
      goto LABEL_25;
    v9 = (CMiracastBannerExperienceManager *)((char *)this - 24);
    v10 = *((_DWORD *)this + 64) - x;
    *((_BYTE *)this + 214) = 1;
    v8 = *((_BYTE *)this + 210) == 0;
    *((_DWORD *)this + 54) = v10;
    *((_BYTE *)this + 212) = 1;
    *((_BYTE *)this + 220) = !v8;
    CMiracastBannerExperienceManager::SetPinned((CMiracastBannerExperienceManager *)((char *)this - 24), 1u);
    if ( !*((_BYTE *)this + 212) )
      goto LABEL_25;
  }
  if ( !a3 )
  {
    *((_DWORD *)this + 54) = 0;
    *((_WORD *)this + 106) = 0;
    if ( *((_BYTE *)this + 214) )
    {
      CMiracastBannerExperienceManager::_SaveWindowWidthToRegistry(v9);
      v24 = 0;
      v26 = 0;
      v11 = Microsoft::WRL::Details::Make<CMiracastBannerResizeEventArgs,bool,bool &>(v23, &v26, &v24);
      v12 = *v11;
      *v11 = 0LL;
      v13 = v23[0];
      if ( v23[0] )
      {
        v23[0] = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::Release(v13);
      }
      Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::CurrentLocationRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal *,Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs *>(
        (RTL_SRWLOCK *)this + 13,
        (__int64)v9,
        v12);
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v14 = *((_BYTE *)this + 220);
    *((_BYTE *)this + 214) = 0;
    CMiracastBannerExperienceManager::SetPinned(v9, v14);
LABEL_25:
    if ( !a3 )
      goto LABEL_32;
    v9 = (CMiracastBannerExperienceManager *)((char *)this - 24);
  }
  if ( *((_BYTE *)this + 213) )
  {
    CMiracastBannerExperienceManager::_DragPopup(v9, x);
  }
  else
  {
    if ( !*((_BYTE *)this + 214) )
      goto LABEL_32;
    CMiracastBannerExperienceManager::_ResizePopup(v9, x);
  }
  CMiracastBannerExperienceManager::_UpdateViewPosition(v9);
LABEL_32:
  if ( !*((_BYTE *)this + 210) )
  {
    v15 = *((_DWORD *)this + 62);
    v16 = 0;
    if ( x >= v15 && x <= *((_DWORD *)this + 64) )
    {
      v17 = *((_DWORD *)this + 63);
      if ( y >= v17 )
        v16 = y <= *((_DWORD *)this + 75) + v17;
    }
    v18 = 0;
    if ( x >= v15 && x <= *((_DWORD *)this + 64) && y >= *((_DWORD *)this + 63) )
      v18 = y <= *((_DWORD *)this + 65);
    if ( a3 )
    {
      v19 = *((_BYTE *)this + 211);
      if ( !v19 )
        goto LABEL_46;
      if ( v16 )
      {
        CMiracastBannerExperienceManager::_Show((CMiracastBannerExperienceManager *)((char *)this - 24));
        CMiracastBannerExperienceManager::_StartUnpinnedDismissTimer((CMiracastBannerExperienceManager *)((char *)this - 24));
        v19 = *((_BYTE *)this + 211);
      }
      if ( !v19 )
      {
LABEL_46:
        v20 = (CMiracastBannerExperienceManager *)((char *)this - 24);
        if ( v18 )
        {
          CMiracastBannerExperienceManager::_StartUnpinnedDismissTimer(v20);
        }
        else
        {
          CMiracastBannerExperienceManager::_StopUnpinnedDismissTimer(v20);
          CSingleViewShellExperience::Hide((__int64)this + 344, v21);
          *((_BYTE *)this + 211) = 1;
        }
      }
    }
  }
  return 0LL;
}
