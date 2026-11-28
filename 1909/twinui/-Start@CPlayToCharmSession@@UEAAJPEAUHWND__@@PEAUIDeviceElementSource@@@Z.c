/*
 * XREFs of ?Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z @ 0x18039AF20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003A6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012ADFC (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801AA4A0 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x18039C6CC (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     ?_NotifyEnumerationComplete@CPlayToCharmSession@@AEAAJXZ @ 0x18039C6F8 (-_NotifyEnumerationComplete@CPlayToCharmSession@@AEAAJXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::Start(CPlayToCharmSession *this, HWND a2, struct IDeviceElementSource *a3)
{
  _QWORD *v6; // r14
  int v7; // ecx
  int v8; // edx
  _WORD *v9; // rax
  int v10; // eax
  _WORD *v11; // rax
  bool v12; // zf
  int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // rcx
  int v16; // ebx
  CPlayToCharmSession *v17; // rdi
  _DWORD v19[8]; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v20[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v22[282]; // [rsp+4Ch] [rbp-B4h] BYREF
  struct INowPlayingSessionManager *v23; // [rsp+290h] [rbp+190h] BYREF
  RTL_SRWLOCK *v24; // [rsp+298h] [rbp+198h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v24, (RTL_SRWLOCK *)this + 25);
  *((_QWORD *)this + 12) = a2;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v24);
  v6 = (_QWORD *)((char *)this + 288);
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 36, (__int64)a3);
  v7 = *((_DWORD *)this + 26);
  if ( (*((_BYTE *)this + 104) & 0xA) != 0xA || (v8 = 1, (v7 & 5) != 0) )
    v8 = 0;
  if ( *((_BYTE *)this + 300) || (v7 & 8) != 0 && !v8 && ((v9 = (_WORD *)*((_QWORD *)this + 20)) == 0LL || !*v9) )
  {
    v17 = (CPlayToCharmSession *)((char *)this - 32);
    v16 = CPlayToCharmSession::_NotifyEnumerationComplete((CPlayToCharmSession *)((char *)this - 32));
    goto LABEL_38;
  }
  v10 = 0x20000000;
  v20[0] = 1;
  v20[1] = 3;
  if ( (v7 & 2) != 0 )
    v10 = 536870913;
  v21 = v10;
  if ( (v7 & 4) != 0 )
  {
    v10 |= 2u;
    v21 = v10;
  }
  if ( (v7 & 1) != 0 )
  {
    v10 |= 4u;
    v21 = v10;
  }
  if ( v8 )
    v21 = v10 | 0x10;
  v11 = (_WORD *)*((_QWORD *)this + 20);
  if ( v11 && *v11 )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (const WCHAR **)this + 20,
           (const WCHAR *)L"http",
           4) == 2
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (const WCHAR **)this + 20,
           L"https",
           5) == 2
      || (v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                  (const WCHAR **)this + 20,
                  (const WCHAR *)L"rtsp",
                  4) == 2,
          v13 = 0,
          v12) )
    {
      v13 = 1;
    }
    if ( (*((_BYTE *)this + 104) & 8) != 0 )
    {
      if ( v13 )
      {
        v14 = v21 | 0x10000008;
LABEL_29:
        v21 = v14;
        goto LABEL_30;
      }
      v14 = v21 & 0xFFFFFFF8;
    }
    else
    {
      v12 = v13 == 0;
      v14 = v21;
      if ( !v12 )
      {
LABEL_30:
        if ( (v14 & 8) != 0 && (int)StringCchCopyW((char *)v22, 260LL, *((char **)this + 20)) < 0 )
          v21 &= ~8u;
        goto LABEL_33;
      }
    }
    v14 |= 8u;
    goto LABEL_29;
  }
LABEL_33:
  v15 = *v6;
  v19[0] = 1;
  v19[4] = 1000;
  v16 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _DWORD *))(*(_QWORD *)v15 + 24LL))(v15, v20, v19);
  if ( v16 >= 0 )
  {
    v16 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(*(_QWORD *)*v6 + 40LL))(
            *v6,
            ((unsigned __int64)this + 24) & -(__int64)(this != (CPlayToCharmSession *)32),
            (char *)this + 296);
    if ( v16 >= 0 )
      v16 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 56LL))(*v6);
  }
  v17 = (CPlayToCharmSession *)((char *)this - 32);
LABEL_38:
  if ( v16 >= 0 )
  {
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    if ( CPlayToCharmSession::_GetSessionManager(v17, &v23) >= 0 )
      (*(void (__fastcall **)(struct INowPlayingSessionManager *, unsigned __int64, char *))(*(_QWORD *)v23 + 104LL))(
        v23,
        ((unsigned __int64)this + 8) & -(__int64)(v17 != 0LL),
        (char *)this + 192);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v24);
  return (unsigned int)v16;
}
