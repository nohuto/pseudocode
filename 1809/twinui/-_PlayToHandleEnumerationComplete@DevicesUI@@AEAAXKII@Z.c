/*
 * XREFs of ?_PlayToHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z @ 0x18043F768
 * Callers:
 *     ?EnumerationComplete@DevicesUI@@UEAAJKII@Z @ 0x18043D230 (-EnumerationComplete@DevicesUI@@UEAAJKII@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x18002F3A0 (McTemplateU0q.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Sd @ 0x1801F3C18 (WPP_SF_Sd.c)
 *     ?_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z @ 0x18043E8EC (-_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z.c)
 *     ?SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x180443F44 (-SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 */

void __fastcall DevicesUI::_PlayToHandleEnumerationComplete(CCollapsibleDeviceList **this, __int64 a2, int a3, int a4)
{
  struct IPlayToCharmSession *v5; // rbx
  int v6; // eax
  __int64 v7; // rax
  int v8; // [rsp+20h] [rbp-30h]
  unsigned __int16 *v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h]
  __int64 v11; // [rsp+40h] [rbp-10h]
  struct IPlayToCharmSession *v12; // [rsp+60h] [rbp+10h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectCharm_PlayTargetsEnum_Stop,
      (unsigned int)(a4 + a3));
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  if ( (int)_GetPlayToCharmSession(this[86], &v12) >= 0 )
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v5 = v12;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    v10 = -1LL;
    v11 = -1LL;
    v6 = (*(__int64 (__fastcall **)(struct IPlayToCharmSession *, unsigned __int16 **))(*(_QWORD *)v5 + 48LL))(v5, &v9);
    if ( v6 >= 0 )
      v6 = CCollapsibleDeviceList::SelectTile(this[56], v9);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      v8 = v6;
      WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xCu, &WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids, v9, v8);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  }
  v7 = (*((__int64 (__fastcall **)(CCollapsibleDeviceList **, CCollapsibleDeviceList **, __int64))*this + 19))(
         this,
         this,
         3LL);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 168LL))(v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
}
