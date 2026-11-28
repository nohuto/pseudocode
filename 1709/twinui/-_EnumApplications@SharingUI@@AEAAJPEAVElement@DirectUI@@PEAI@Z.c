/*
 * XREFs of ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803DB350
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803D9D60 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x1803DBB88 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x1803DB5C0 (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x1803DB7DC (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x1803DB9CC (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_SqmAppListInfo@SharingUI@@AEAAJPEAUIExtensionList@@I@Z @ 0x1803DCB40 (-_SqmAppListInfo@SharingUI@@AEAAJPEAUIExtensionList@@I@Z.c)
 *     WPP_SF_qdddd @ 0x1803DD664 (WPP_SF_qdddd.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180484E24 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SharingUI::_EnumApplications(SharingUI *this, DirectUI::Element *peMainList, _GUID *pcApps)
{
  unsigned int v5; // r14d
  Microsoft::WRL::ComPtr<IExtensionListTileFactory> *ppv; // rdi
  unsigned int Logger; // r12d
  unsigned int id; // esi
  HRESULT Instance; // ebx
  __int64 *ptr; // rdi
  __int64 v11; // rbx
  IExtensionList *v12; // rbx
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rdi
  DirectUI::Element *Descendent; // rax
  unsigned int v16; // r8d
  IExtensionList *v17; // rbx
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  unsigned int v20; // r8d
  int v21; // eax
  IExtensionList *v22; // rbx
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // rax
  unsigned int v25; // r8d
  int v26; // eax
  Microsoft::WRL::ComPtr<IExtensionList> spelExtensions; // [rsp+40h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IExtensionList> spelMFUExtensions; // [rsp+48h] [rbp-10h] BYREF
  unsigned int cRemainingApps; // [rsp+A0h] [rbp+48h] BYREF
  DirectUI::Element *v31; // [rsp+A8h] [rbp+50h]
  unsigned int cPinnedApps; // [rsp+B0h] [rbp+58h] BYREF
  unsigned int cMFUApps; // [rsp+B8h] [rbp+60h] BYREF

  v31 = peMainList;
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &SharingTargetAppList_QueryTargets_Start);
  if ( pcApps )
    pcApps->Data1 = 0;
  v5 = 0;
  ppv = &this->_spTileFactory;
  Logger = 0;
  cPinnedApps = 0;
  id = 0;
  cMFUApps = 0;
  Instance = 0;
  cRemainingApps = 0;
  if ( !this->_spTileFactory.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)ppv);
    Instance = CoCreateInstance(
                 &CLSID_TileElementFactory,
                 0LL,
                 1u,
                 &GUID_45dd8ce8_d6ab_494e_b39a_1c98706464fe,
                 (LPVOID *)&ppv->ptr_);
    if ( Instance >= 0 )
    {
      ptr = (__int64 *)ppv->ptr_;
      v11 = *ptr;
      DirectUI::Element::GetElementScaleFactor(this);
      Instance = (*(__int64 (__fastcall **)(__int64 *))(v11 + 32))(ptr);
    }
  }
  if ( Instance >= 0 )
  {
    spelExtensions.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spelExtensions);
    Instance = CExtensionList::CreateInstance(
                 L"Windows.ShareTarget",
                 0LL,
                 &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                 (void **)&spelExtensions.ptr_);
    if ( Instance >= 0 )
    {
      v12 = spelExtensions.ptr_;
      v13 = StrToID(L"ilPinnedApps");
      v14 = v31;
      Descendent = DirectUI::Element::FindDescendent(v31, v13);
      Instance = SharingUI::_EnumPinnedApps(this, v12, v16, Descendent, &cPinnedApps);
      if ( Instance < 0 )
      {
        v5 = cPinnedApps;
      }
      else
      {
        spelMFUExtensions.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spelMFUExtensions);
        v17 = spelExtensions.ptr_;
        v18 = StrToID(L"ilMFUApps");
        v19 = DirectUI::Element::FindDescendent(v14, v18);
        v21 = SharingUI::_EnumMFUApps(this, v17, v20, v19, &spelMFUExtensions.ptr_, &cMFUApps);
        v5 = cPinnedApps;
        Instance = v21;
        Logger = cMFUApps;
        if ( v21 >= 0 )
        {
          v22 = spelExtensions.ptr_;
          v23 = StrToID(L"ilApps");
          v24 = DirectUI::Element::FindDescendent(v14, v23);
          v26 = SharingUI::_EnumApps(this, v22, v25, spelMFUExtensions.ptr_, v24, &cRemainingApps);
          id = cRemainingApps;
          Instance = v26;
          if ( v26 >= 0 )
          {
            if ( pcApps )
              pcApps->Data1 = v5 + cRemainingApps + Logger;
            SharingUI::_SqmAppListInfo(this, spelExtensions.ptr_, v5 + id + Logger);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spelMFUExtensions);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spelExtensions);
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &SharingTargetAppList_QueryTargets_Stop, Instance);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qdddd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      (unsigned __int16)peMainList,
      pcApps,
      this,
      Instance,
      v5,
      Logger,
      id);
  }
  return (unsigned int)Instance;
}
