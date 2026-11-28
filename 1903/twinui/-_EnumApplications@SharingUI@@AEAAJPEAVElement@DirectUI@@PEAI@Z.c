/*
 * XREFs of ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803AF0A4
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AD9C0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x1803AF8E0 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?_EnsureTileFactory@SharingUI@@AEAAJXZ @ 0x1803AF018 (-_EnsureTileFactory@SharingUI@@AEAAJXZ.c)
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x1803AF2EC (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x1803AF518 (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x1803AF718 (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_SqmAppListInfo@SharingUI@@AEAAJPEAUIExtensionList@@I@Z @ 0x1803B09CC (-_SqmAppListInfo@SharingUI@@AEAAJPEAUIExtensionList@@I@Z.c)
 *     WPP_SF_qdddd @ 0x1803B16F8 (WPP_SF_qdddd.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180425D44 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SharingUI::_EnumApplications(SharingUI *this, DirectUI::Element *peMainList, _GUID *pcApps)
{
  unsigned int v6; // esi
  unsigned int Logger; // r15d
  unsigned int id; // edi
  unsigned __int16 v9; // dx
  int Instance; // ebx
  const _GUID *v11; // r8
  IExtensionList *ptr; // rbx
  unsigned __int16 v13; // ax
  DirectUI::Element *Descendent; // rax
  unsigned int v15; // r8d
  IExtensionList *v16; // rbx
  unsigned __int16 v17; // ax
  DirectUI::Element *v18; // rax
  unsigned int v19; // r8d
  int v20; // eax
  IExtensionList *v21; // rbx
  unsigned __int16 v22; // ax
  DirectUI::Element *v23; // rax
  unsigned int v24; // r8d
  int v25; // eax
  unsigned int cMFUApps; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IExtensionList> spelExtensions; // [rsp+48h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IExtensionList> spelMFUExtensions; // [rsp+50h] [rbp-10h] BYREF
  unsigned int cRemainingApps; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int cPinnedApps; // [rsp+B8h] [rbp+58h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &SharingTargetAppList_QueryTargets_Start, pcApps);
  if ( pcApps )
    pcApps->Data1 = 0;
  v6 = 0;
  Logger = 0;
  id = 0;
  cPinnedApps = 0;
  cMFUApps = 0;
  cRemainingApps = 0;
  Instance = SharingUI::_EnsureTileFactory(this);
  if ( Instance >= 0 )
  {
    spelExtensions.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spelExtensions);
    Instance = CExtensionList::CreateInstance(
                 L"Windows.ShareTarget",
                 0LL,
                 &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                 (void **)&spelExtensions.ptr_);
    if ( Instance >= 0 )
    {
      ptr = spelExtensions.ptr_;
      v13 = StrToID(L"ilPinnedApps");
      Descendent = DirectUI::Element::FindDescendent(peMainList, v13);
      Instance = SharingUI::_EnumPinnedApps(this, ptr, v15, Descendent, &cPinnedApps);
      if ( Instance < 0 )
      {
        v6 = cPinnedApps;
      }
      else
      {
        spelMFUExtensions.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spelMFUExtensions);
        v16 = spelExtensions.ptr_;
        v17 = StrToID(L"ilMFUApps");
        v18 = DirectUI::Element::FindDescendent(peMainList, v17);
        v20 = SharingUI::_EnumMFUApps(this, v16, v19, v18, &spelMFUExtensions.ptr_, &cMFUApps);
        v6 = cPinnedApps;
        Instance = v20;
        Logger = cMFUApps;
        if ( v20 >= 0 )
        {
          v21 = spelExtensions.ptr_;
          v22 = StrToID(L"ilApps");
          v23 = DirectUI::Element::FindDescendent(peMainList, v22);
          v25 = SharingUI::_EnumApps(this, v21, v24, spelMFUExtensions.ptr_, v23, &cRemainingApps);
          id = cRemainingApps;
          Instance = v25;
          if ( v25 >= 0 )
          {
            if ( pcApps )
              pcApps->Data1 = v6 + cRemainingApps + Logger;
            SharingUI::_SqmAppListInfo(this, spelExtensions.ptr_, v6 + id + Logger);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spelMFUExtensions);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spelExtensions);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingTargetAppList_QueryTargets_Stop,
      (const _GUID *)(unsigned int)Instance);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 12), v9, v11, this, Instance, v6, Logger, id);
  }
  return (unsigned int)Instance;
}
