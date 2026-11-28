/*
 * XREFs of ?OnMediaPlaybackDataChangedEvent@CSessionManagerEventHandler@@UEAAJPEAUIMediaPlaybackDataSource@@W4MediaPlaybackDataChangedEvent@@@Z @ 0x1803ED010
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18001BB9C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BDB4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180085E48 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180156BA4 (WPP_SF_.c)
 */

__int64 __fastcall CSessionManagerEventHandler::OnMediaPlaybackDataChangedEvent(__int64 a1, __int64 a2, int a3)
{
  signed int Error; // ebx
  int v7; // edi
  LPARAM v8; // r9
  UINT v9; // edx
  RTL_SRWLOCK *v11; // [rsp+20h] [rbp-40h] BYREF
  void *v12; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v13[4]; // [rsp+30h] [rbp-30h] BYREF
  int v14; // [rsp+34h] [rbp-2Ch]
  int v15; // [rsp+38h] [rbp-28h]

  v12 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v11, (RTL_SRWLOCK *)(a1 + 48));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  Error = AgileGitPtr::CopyLocal((AgileGitPtr *)(a1 + 64), &GUID_00000000_0000_0000_c000_000000000046, &v12);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v11);
  if ( Error >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    Error = (**(__int64 (__fastcall ***)(__int64, GUID *, RTL_SRWLOCK **))a2)(
              a2,
              &GUID_00000000_0000_0000_c000_000000000046,
              &v11);
    if ( Error < 0 || v11 != v12 )
      goto LABEL_27;
    if ( a3 )
    {
      v7 = a3 - 1;
      if ( v7 )
      {
        if ( v7 != 1 )
        {
          Error = -2147467259;
LABEL_27:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
          goto LABEL_28;
        }
LABEL_25:
        Error = 0;
        goto LABEL_27;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_122d62e8411c377185f74ab670c84e11_Traceguids);
      }
      v8 = 0LL;
      v9 = 1050;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_122d62e8411c377185f74ab670c84e11_Traceguids);
      }
      Error = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, v13);
      if ( Error < 0 )
        goto LABEL_27;
      if ( (v13[0] & 1) != 0 )
      {
        if ( PostMessageW(*(HWND *)(a1 + 56), 0x418u, 0LL, v14) )
          Error = 0;
        else
          Error = ResultFromKnownLastError();
      }
      if ( (v13[0] & 2) == 0 )
        goto LABEL_27;
      v8 = v15;
      v9 = 1049;
    }
    if ( !PostMessageW(*(HWND *)(a1 + 56), v9, 0LL, v8) )
    {
      Error = ResultFromKnownLastError();
      goto LABEL_27;
    }
    goto LABEL_25;
  }
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)Error;
}
