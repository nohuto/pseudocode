/*
 * XREFs of ?Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z @ 0x180319260
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180033930 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x180096148 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18013A70C (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x18031A94C (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     ?_NotifyEnumerationComplete@CPlayToCharmSession@@AEAAJXZ @ 0x18031A970 (-_NotifyEnumerationComplete@CPlayToCharmSession@@AEAAJXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::Start(CPlayToCharmSession *this, HWND a2, struct IDeviceElementSource *a3)
{
  _QWORD *v6; // r14
  int v7; // ecx
  int v8; // edx
  _WORD *v9; // rax
  bool v10; // zf
  char v11; // al
  int v12; // eax
  _WORD *v13; // rax
  char v14; // al
  int v15; // eax
  unsigned int v16; // eax
  __int64 v17; // rcx
  int v18; // ebx
  CPlayToCharmSession *v19; // rdi
  _DWORD v21[8]; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v22[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v24[282]; // [rsp+4Ch] [rbp-B4h] BYREF
  struct INowPlayingSessionManager *v25; // [rsp+290h] [rbp+190h] BYREF
  RTL_SRWLOCK *v26; // [rsp+298h] [rbp+198h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v26, (RTL_SRWLOCK *)this + 25);
  *((_QWORD *)this + 12) = a2;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v26);
  v6 = (_QWORD *)((char *)this + 288);
  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 36, (__int64)a3);
  v7 = *((_DWORD *)this + 26);
  if ( (*((_BYTE *)this + 104) & 0xA) != 0xA || (v8 = 1, (v7 & 5) != 0) )
    v8 = 0;
  if ( *((_BYTE *)this + 300) )
    goto LABEL_41;
  if ( (v7 & 8) != 0 && !v8 )
  {
    v9 = (_WORD *)*((_QWORD *)this + 20);
    if ( !v9 || (v10 = *v9 == 0, v11 = 1, v10) )
      v11 = 0;
    if ( !v11 )
    {
LABEL_41:
      v19 = (CPlayToCharmSession *)((char *)this - 32);
      v18 = CPlayToCharmSession::_NotifyEnumerationComplete((CPlayToCharmSession *)((char *)this - 32));
      goto LABEL_42;
    }
  }
  v12 = 0x20000000;
  v22[0] = 1;
  v22[1] = 3;
  if ( (v7 & 2) != 0 )
    v12 = 536870913;
  v23 = v12;
  if ( (v7 & 4) != 0 )
  {
    v12 |= 2u;
    v23 = v12;
  }
  if ( (v7 & 1) != 0 )
  {
    v12 |= 4u;
    v23 = v12;
  }
  if ( v8 )
    v23 = v12 | 0x10;
  v13 = (_WORD *)*((_QWORD *)this + 20);
  if ( !v13 || (v10 = *v13 == 0, v14 = 1, v10) )
    v14 = 0;
  if ( v14 )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (const WCHAR **)this + 20,
           L"http",
           4) == 2
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (const WCHAR **)this + 20,
           L"https",
           5) == 2
      || (v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                  (const WCHAR **)this + 20,
                  (const WCHAR *)L"rtsp",
                  4) == 2,
          v15 = 0,
          v10) )
    {
      v15 = 1;
    }
    if ( (*((_BYTE *)this + 104) & 8) != 0 )
    {
      if ( v15 )
      {
        v16 = v23 | 0x10000008;
LABEL_33:
        v23 = v16;
        goto LABEL_34;
      }
      v16 = v23 & 0xFFFFFFF8;
    }
    else
    {
      v10 = v15 == 0;
      v16 = v23;
      if ( !v10 )
      {
LABEL_34:
        if ( (v16 & 8) != 0 && (int)StringCchCopyW((char *)v24, 260LL, *((char **)this + 20)) < 0 )
          v23 &= ~8u;
        goto LABEL_37;
      }
    }
    v16 |= 8u;
    goto LABEL_33;
  }
LABEL_37:
  v17 = *v6;
  v21[0] = 1;
  v21[4] = 1000;
  v18 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _DWORD *))(*(_QWORD *)v17 + 24LL))(v17, v22, v21);
  if ( v18 >= 0 )
  {
    v18 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(*(_QWORD *)*v6 + 40LL))(
            *v6,
            ((unsigned __int64)this + 24) & -(__int64)(this != (CPlayToCharmSession *)32),
            (char *)this + 296);
    if ( v18 >= 0 )
      v18 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 56LL))(*v6);
  }
  v19 = (CPlayToCharmSession *)((char *)this - 32);
LABEL_42:
  if ( v18 >= 0 )
  {
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    if ( CPlayToCharmSession::_GetSessionManager(v19, &v25) >= 0 )
      (*(void (__fastcall **)(struct INowPlayingSessionManager *, unsigned __int64, char *))(*(_QWORD *)v25 + 104LL))(
        v25,
        ((unsigned __int64)this + 8) & -(__int64)(v19 != 0LL),
        (char *)this + 192);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v26);
  return (unsigned int)v18;
}
