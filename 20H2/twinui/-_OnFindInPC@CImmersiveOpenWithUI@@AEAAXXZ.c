/*
 * XREFs of ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180249F70
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1800094C0 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18007ED20 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180117FA4 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z @ 0x180248850 (-_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z.c)
 *     ?_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBGPEAPEAUIAssocHandler@@@Z @ 0x1802494CC (-_FindAssocHandlerByExe@CImmersiveOpenWithUI@@AEAAJPEAVElement@DirectUI@@PEBGPEAPEAUIAssocHandle.c)
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x18024A348 (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV-$ComPtr@UIAssocHandler@@@WRL@Mic.c)
 *     SetDefaultAssociationForAssocHandler @ 0x1803CD9C8 (SetDefaultAssociationForAssocHandler.c)
 */

void __fastcall CImmersiveOpenWithUI::_OnFindInPC(CImmersiveOpenWithUI *this)
{
  HWND v2; // rcx
  char v3; // r12
  unsigned int v4; // esi
  _DWORD *Children; // rax
  _DWORD *v6; // rbx
  int v7; // r14d
  _DWORD *v8; // rdx
  LPWSTR FileNameW; // rax
  __int64 v10; // rbx
  __int64 v11; // r8
  DWORD pHandle; // [rsp+20h] [rbp-60h]
  IUnknown *punk; // [rsp+30h] [rbp-50h] BYREF
  __int64 v14; // [rsp+38h] [rbp-48h] BYREF
  HANDLE hObject; // [rsp+40h] [rbp-40h] BYREF
  char v16[8]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v17[4]; // [rsp+50h] [rbp-30h] BYREF

  if ( SHCreateThreadWithHandle(
         (LPTHREAD_START_ROUTINE)lambda_83011f812f3fc80fe9735dea86911626_::_lambda_invoker_cdecl_,
         this,
         0x860u,
         0LL,
         &hObject) )
  {
    SHProcessMessagesUntilEventsEx(v2, &hObject, 1u, 0xFFFFFFFF, pHandle, 0);
    CloseHandle(hObject);
  }
  if ( *((_WORD *)this + 280) )
  {
    v3 = 0;
    v17[0] = *((_QWORD *)this + 24);
    v4 = 0;
    v17[1] = *((_QWORD *)this + 26);
    v17[2] = *((_QWORD *)this + 28);
    v17[3] = *((_QWORD *)this + 29);
    punk = 0LL;
    do
    {
      if ( v4 >= 4 )
        break;
      Children = (_DWORD *)DirectUI::Element::GetChildren(v17[v4], v16);
      v6 = Children;
      if ( Children )
      {
        v7 = 0;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          while ( 1 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
            v8 = (*v6 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v6 + 1) : v6 + 2;
            if ( (int)CImmersiveOpenWithUI::_FindAssocHandlerByExe(
                        this,
                        *(struct DirectUI::Element **)&v8[2 * v7],
                        (const WCHAR *)this + 280,
                        (struct IAssocHandler **)&punk) >= 0 )
              break;
            if ( ++v7 >= (*v6 & 0xFFFFFFFu) )
              goto LABEL_15;
          }
          v3 = 1;
        }
      }
LABEL_15:
      ++v4;
    }
    while ( !v3 );
    if ( !v3 )
    {
      FileNameW = PathFindFileNameW((LPCWSTR)this + 280);
      if ( (unsigned int)IsBlockedFromOpenWithBrowse(FileNameW) )
      {
        SHCreateThread(
          (LPTHREAD_START_ROUTINE)StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>::v_InitializeObject,
          this,
          0x860u,
          (LPTHREAD_START_ROUTINE)lambda_5a5768e7851d5670cb17f2a994ecf84b_::_lambda_invoker_cdecl_);
LABEL_27:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        return;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      if ( (int)SHCreateAssocHandler(8LL, *((_QWORD *)this + 43), (char *)this + 560, &punk) < 0 )
        goto LABEL_27;
    }
    if ( CImmersiveOpenWithUI::_AllowMakeDefault((__int64)this, 0) )
      SetDefaultAssociationForAssocHandler(*((unsigned __int16 **)this + 43));
    if ( (*((_BYTE *)this + 512) & 4) == 0 )
    {
      v10 = *((_QWORD *)this + 42);
      v14 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
             v10,
             0LL,
             &BHID_DataObject,
             &GUID_0000010e_0000_0000_c000_000000000046,
             &v14) >= 0 )
      {
        IUnknown_SetSite(
          punk,
          (IUnknown *)(((unsigned __int64)this + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
        CImmersiveOpenWithUI::_UpdateForceDownloadIfRequired(this, &punk);
        ((void (__fastcall *)(IUnknown *, __int64))punk->__vftable[2].Release)(punk, v14);
        IUnknown_SetSite(punk, 0LL);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McGenEventWrite_EventWriteTransfer(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &ImmersiveOpenWithUI_InvokeApp,
            v11,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v17);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
    goto LABEL_27;
  }
}
