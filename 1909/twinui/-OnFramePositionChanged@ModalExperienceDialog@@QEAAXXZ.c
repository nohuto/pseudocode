/*
 * XREFs of ?OnFramePositionChanged@ModalExperienceDialog@@QEAAXXZ @ 0x1802CC16C
 * Callers:
 *     ?OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x1800AB7F0 (-OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001DDC8 (--4-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800843F0 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
void __fastcall ModalExperienceDialog::OnFramePositionChanged(ModalExperienceDialog *this)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v3; // rdx
  unsigned int v4; // esi
  int v5; // eax
  int v6; // eax
  int v7; // eax
  void *v8; // rcx
  int v9; // eax
  _QWORD v10[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v11; // [rsp+30h] [rbp-38h]
  __int128 v12; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  void *v14; // [rsp+78h] [rbp+10h] BYREF
  __int64 v15; // [rsp+80h] [rbp+18h] BYREF
  __int64 v16; // [rsp+88h] [rbp+20h] BYREF

  v10[1] = -2LL;
  v15 = 0LL;
  v2 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
  *(_QWORD *)&v11 = v2;
  AcquireSRWLockExclusive(v2);
  v3 = *((_QWORD *)this + 22);
  if ( !v3 )
  {
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
LABEL_4:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
    return;
  }
  v4 = *((_DWORD *)this + 72);
  if ( !v4 )
  {
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
    goto LABEL_4;
  }
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=(&v15, (__int64 *)(v3 + 8));
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 32LL))(v15, &v16);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB14,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v16 + 24LL))(v16, v10);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB17,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  if ( *((_QWORD *)this + 35) )
  {
    v7 = Microsoft::WRL::AgileRef::InternalResolve(
           (ModalExperienceDialog *)((char *)this + 280),
           &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
           &v14);
    v8 = v14;
  }
  else
  {
    v8 = 0LL;
    v14 = 0LL;
    v7 = -2147024809;
  }
  if ( v7 >= 0 )
  {
    *(_QWORD *)&v11 = 2LL;
    *((_QWORD *)&v11 + 1) = v10[0];
    v12 = v11;
    v9 = (*(__int64 (__fastcall **)(void *, _QWORD, __int128 *))(*(_QWORD *)v8 + 32LL))(v8, v4, &v12);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB20,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
}
