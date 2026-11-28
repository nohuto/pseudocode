/*
 * XREFs of ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18037A834
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180379260 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x18037B08C (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180115844 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x1801158A4 (McTemplateU0q_EventWriteTransfer.c)
 *     ?_EnsureTileFactory@SharingUI@@AEAAJXZ @ 0x18037A7A4 (-_EnsureTileFactory@SharingUI@@AEAAJXZ.c)
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x18037AA98 (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x18037ACC4 (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x18037AEC4 (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 *     WPP_SF_qdddd @ 0x18037CC28 (WPP_SF_qdddd.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1803F0D14 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SharingUI::_EnumApplications(SharingUI *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  unsigned int v6; // edi
  unsigned int v7; // r14d
  unsigned int v8; // r15d
  __int64 v9; // rdx
  HRESULT Instance; // ebx
  __int64 v11; // r8
  struct IExtensionList *v12; // rbx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned int v15; // r8d
  struct IExtensionList *v16; // rbx
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  unsigned int v19; // r8d
  int v20; // eax
  struct IExtensionList *v21; // rbx
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  unsigned int v24; // r8d
  unsigned int v26; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v27; // [rsp+44h] [rbp-2Ch] BYREF
  struct IExtensionList *v28; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v29; // [rsp+50h] [rbp-20h] BYREF
  struct IExtensionList *v30[2]; // [rsp+58h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingTargetAppList_QueryTargets_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v30);
  v6 = 0;
  if ( a3 )
    *a3 = 0;
  v27 = 0;
  v7 = 0;
  v29 = 0;
  v8 = 0;
  v26 = 0;
  Instance = SharingUI::_EnsureTileFactory(this);
  if ( Instance >= 0 )
  {
    v28 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    Instance = CExtensionList::CreateInstance(
                 L"Windows.ShareTarget",
                 0LL,
                 &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                 (void **)&v28);
    if ( Instance >= 0 )
    {
      v12 = v28;
      v13 = StrToID(L"ilPinnedApps");
      Descendent = DirectUI::Element::FindDescendent(a2, v13);
      Instance = SharingUI::_EnumPinnedApps(this, v12, v15, Descendent, &v27);
      if ( Instance < 0 )
      {
        v7 = v27;
      }
      else
      {
        v30[0] = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
        v16 = v28;
        v17 = StrToID(L"ilMFUApps");
        v18 = DirectUI::Element::FindDescendent(a2, v17);
        v20 = SharingUI::_EnumMFUApps(this, v16, v19, v18, v30, &v29);
        v7 = v27;
        Instance = v20;
        v8 = v29;
        if ( v20 >= 0 )
        {
          v21 = v28;
          v22 = StrToID(L"ilApps");
          v23 = DirectUI::Element::FindDescendent(a2, v22);
          Instance = SharingUI::_EnumApps(this, v21, v24, v30[0], v23, &v26);
          if ( Instance >= 0 && a3 )
          {
            v6 = v26;
            *a3 = v7 + v26 + v8;
          }
          else
          {
            v6 = v26;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingTargetAppList_QueryTargets_Stop,
      (unsigned int)Instance);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 12), v9, v11, this, Instance, v7, v8, v6);
  }
  return (unsigned int)Instance;
}
