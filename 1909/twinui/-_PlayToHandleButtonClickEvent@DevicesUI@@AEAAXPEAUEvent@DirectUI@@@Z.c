/*
 * XREFs of ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804590F0
 * Callers:
 *     ?_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804584A0 (-_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180008AC4 (McTemplateU0z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zq @ 0x180148520 (McTemplateU0zq.c)
 *     ?WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z @ 0x180392314 (-WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z.c)
 *     ?SetUserLastAccessTime@@YAXPEBG@Z @ 0x1804578BC (-SetUserLastAccessTime@@YAXPEBG@Z.c)
 *     ?_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z @ 0x18045845C (-_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z.c)
 *     ?_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z @ 0x18045A4DC (-_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z.c)
 *     ?SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x18045DA84 (-SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 */

void __fastcall DevicesUI::_PlayToHandleButtonClickEvent(CCollapsibleDeviceList **this, struct DirectUI::Event *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // r8
  __int64 v6; // rcx
  CCollapsibleDeviceList *v7; // rax
  __int64 v8; // rdx
  LPCWCH lpString1; // [rsp+48h] [rbp+18h] BYREF
  struct IPlayToCharmSession *v10; // [rsp+50h] [rbp+20h] BYREF
  __int64 v11; // [rsp+58h] [rbp+28h] BYREF

  if ( (*(int (__fastcall **)(_QWORD, GUID *, __int64 *))(**(_QWORD **)a2 + 200LL))(
         *(_QWORD *)a2,
         &GUID_412f42fd_8062_4c98_9e11_71714464587c,
         &v11) >= 0
    && (*(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v11 + 8LL))(v11, &lpString1) >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    if ( (int)_GetPlayToCharmSession(this[86], &v10) >= 0 )
    {
      CCollapsibleDeviceList::SelectTile(this[56], (const unsigned __int16 *)lpString1);
      if ( CompareStringOrdinal(lpString1, -1, (LPCWCH)L"Local", -1, 0) == 2 )
      {
        if ( (*(int (__fastcall **)(struct IPlayToCharmSession *))(*(_QWORD *)v10 + 72LL))(v10) >= 0 )
          DevicesUI::_StartPopupDismissTimer((DevicesUI *)this, 1.0);
      }
      else
      {
        SetUserLastAccessTime((const unsigned __int16 *)lpString1);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
          McTemplateU0z(
            (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
            (__int64)&ConnectCharm_Play_Start,
            (const wchar_t *)lpString1);
        v4 = (*(__int64 (__fastcall **)(struct IPlayToCharmSession *, LPCWCH))(*(_QWORD *)v10 + 64LL))(v10, lpString1);
        LOBYTE(v3) = v4 >= 0;
        *((_BYTE *)this + 467) = v4 >= 0;
        if ( v4 < 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
          McTemplateU0zq(v3, &ConnectCharm_Play_Stop, (const wchar_t *)lpString1, 0);
      }
    }
    if ( (unsigned int)WinSqmIsOptedIn(v3) )
    {
      v6 = (__int64)this[87];
      if ( v6 )
      {
        v7 = this[86];
        LOBYTE(v5) = *((_BYTE *)v7 + 2);
        WriteCommonSqmData(v6, 2LL, v5, *((unsigned int *)v7 + 1), 0);
        LOBYTE(v8) = *((_BYTE *)this + 460);
        (*(void (__fastcall **)(CCollapsibleDeviceList *, __int64, _QWORD, _QWORD))(*(_QWORD *)this[87] + 64LL))(
          this[87],
          v8,
          0LL,
          0LL);
      }
    }
    CoTaskMemFree((LPVOID)lpString1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
}
