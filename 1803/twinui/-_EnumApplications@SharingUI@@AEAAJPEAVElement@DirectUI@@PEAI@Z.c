/*
 * XREFs of ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18032ADA0
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180329810 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x18032B5CC (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x18032B010 (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x18032B228 (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x18032B418 (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_SqmAppListInfo@SharingUI@@AEAAJPEAUIExtensionList@@I@Z @ 0x18032C58C (-_SqmAppListInfo@SharingUI@@AEAAJPEAUIExtensionList@@I@Z.c)
 *     WPP_SF_qdddd @ 0x18032D0F8 (WPP_SF_qdddd.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1803BF4E4 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall SharingUI::_EnumApplications(SharingUI *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  unsigned int v5; // r14d
  __int64 *ppv; // rdi
  unsigned int v7; // r12d
  unsigned int v8; // esi
  HRESULT Instance; // ebx
  __int64 *v10; // rdi
  __int64 v11; // rbx
  struct IExtensionList *v12; // rbx
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rdi
  struct DirectUI::Element *Descendent; // rax
  unsigned int v16; // r8d
  struct IExtensionList *v17; // rbx
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  unsigned int v20; // r8d
  int v21; // eax
  struct IExtensionList *v22; // rbx
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // rax
  unsigned int v25; // r8d
  int v26; // eax
  struct IExtensionList *v28; // [rsp+40h] [rbp-18h] BYREF
  struct IExtensionList *v29[2]; // [rsp+48h] [rbp-10h] BYREF
  unsigned int v30; // [rsp+A0h] [rbp+48h] BYREF
  DirectUI::Element *v31; // [rsp+A8h] [rbp+50h]
  unsigned int v32; // [rsp+B0h] [rbp+58h] BYREF
  unsigned int v33; // [rsp+B8h] [rbp+60h] BYREF

  v31 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&SharingTargetAppList_QueryTargets_Start);
  if ( a3 )
    *a3 = 0;
  v5 = 0;
  ppv = (__int64 *)((char *)this + 496);
  v7 = 0;
  v32 = 0;
  v8 = 0;
  v33 = 0;
  Instance = 0;
  v30 = 0;
  if ( !*((_QWORD *)this + 62) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
    Instance = CoCreateInstance(
                 &CLSID_TileElementFactory,
                 0LL,
                 1u,
                 &GUID_45dd8ce8_d6ab_494e_b39a_1c98706464fe,
                 (LPVOID *)ppv);
    if ( Instance >= 0 )
    {
      v10 = (__int64 *)*ppv;
      v11 = *v10;
      DirectUI::Element::GetElementScaleFactor(this);
      Instance = (*(__int64 (__fastcall **)(__int64 *))(v11 + 32))(v10);
    }
  }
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
      v14 = v31;
      Descendent = DirectUI::Element::FindDescendent(v31, v13);
      Instance = SharingUI::_EnumPinnedApps(this, v12, v16, Descendent, &v32);
      if ( Instance < 0 )
      {
        v5 = v32;
      }
      else
      {
        v29[0] = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v29);
        v17 = v28;
        v18 = StrToID(L"ilMFUApps");
        v19 = DirectUI::Element::FindDescendent(v14, v18);
        v21 = SharingUI::_EnumMFUApps(this, v17, v20, v19, v29, &v33);
        v5 = v32;
        Instance = v21;
        v7 = v33;
        if ( v21 >= 0 )
        {
          v22 = v28;
          v23 = StrToID(L"ilApps");
          v24 = DirectUI::Element::FindDescendent(v14, v23);
          v26 = SharingUI::_EnumApps(this, v22, v25, v29[0], v24, &v30);
          v8 = v30;
          Instance = v26;
          if ( v26 >= 0 )
          {
            if ( a3 )
              *a3 = v5 + v30 + v7;
            SharingUI::_SqmAppListInfo(this, v28, v5 + v8 + v7);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v29);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&SharingTargetAppList_QueryTargets_Stop,
      Instance);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 12), a2, a3, this, Instance, v5, v7, v8);
  }
  return (unsigned int)Instance;
}
