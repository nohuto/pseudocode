/*
 * XREFs of ?OnFramePositionChanged@ModalExperienceDialog@@QEAAXXZ @ 0x1802B0810
 * Callers:
 *     ?OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x1802B0A80 (-OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18001BB9C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A92D8 (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
void __fastcall ModalExperienceDialog::OnFramePositionChanged(ModalExperienceDialog *this)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v3; // rdx
  unsigned int v4; // esi
  __int64 v5; // rbx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  _QWORD v9[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v10; // [rsp+30h] [rbp-38h]
  __int128 v11; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  void *v13; // [rsp+78h] [rbp+10h] BYREF
  __int64 v14; // [rsp+80h] [rbp+18h] BYREF
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF

  v9[1] = -2LL;
  v15 = 0LL;
  v2 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
  *(_QWORD *)&v10 = v2;
  AcquireSRWLockExclusive(v2);
  v3 = *((_QWORD *)this + 17);
  if ( !v3 )
  {
    if ( !v2 )
      return;
    goto LABEL_3;
  }
  v4 = *((_DWORD *)this + 62);
  if ( v4 )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
      &v15,
      (__int64 *)(v3 + 8));
    if ( v2 )
      ReleaseSRWLockExclusive(v2);
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v5 = v15;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 32LL))(v15, &v14);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2588LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v14 + 24LL))(v14, v9);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2591LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    if ( (int)AgileGitPtr::CopyLocal(
                (ModalExperienceDialog *)((char *)this + 240),
                &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
                &v13) >= 0 )
    {
      *(_QWORD *)&v10 = 2LL;
      *((_QWORD *)&v10 + 1) = v9[0];
      v11 = v10;
      v8 = (*(__int64 (__fastcall **)(void *, _QWORD, __int128 *))(*(_QWORD *)v13 + 32LL))(v13, v4, &v11);
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2600LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else if ( v2 )
  {
LABEL_3:
    ReleaseSRWLockExclusive(v2);
  }
}
