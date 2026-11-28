/*
 * XREFs of ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z @ 0x180306970
 * Callers:
 *     _lambda_fc714849e24fb4720baaa20b6c3426cf_::operator() @ 0x1803060BC (_lambda_fc714849e24fb4720baaa20b6c3426cf_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800620A8 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateWindowPositionAndBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z @ 0x180308880 (-_UpdateWindowPositionAndBand@FullscreenCXHExperienceManagerBase@@IEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall OOBEExperienceManager::_ToggleDebuggingMode(OOBEExperienceManager *this, unsigned __int8 a2)
{
  RTL_SRWLOCK *v4; // rbx
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  int (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp+18h] BYREF

  v4 = (RTL_SRWLOCK *)((char *)this + 304);
  AcquireSRWLockExclusive((PSRWLOCK)this + 38);
  *((_BYTE *)this + 312) = a2;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  v12 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)this + 21);
  Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((__int64 *)&v12, (__int64 *)this + 22);
  if ( this != (OOBEExperienceManager *)-168LL )
    ReleaseSRWLockShared((PSRWLOCK)this + 21);
  v5 = v12;
  if ( v12 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    if ( (**v5)(v5, &GUID_054da1f8_65a1_4805_9902_ca6561227524, &v11) >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, a2);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10C,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          (const char *)(unsigned int)v6);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        goto LABEL_13;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  updated = FullscreenCXHExperienceManagerBase::_UpdateWindowPositionAndBand(
              (OOBEExperienceManager *)((char *)this + 8),
              (HWND)((a2 ^ 1LL) - 2));
  v7 = updated;
  if ( updated >= 0 )
    v7 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x110,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
      (const char *)(unsigned int)updated);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return v7;
}
