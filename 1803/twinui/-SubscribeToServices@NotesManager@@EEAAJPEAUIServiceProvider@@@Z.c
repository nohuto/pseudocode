/*
 * XREFs of ?SubscribeToServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180270CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::SubscribeToServices(NotesManager *this, struct IServiceProvider *a2)
{
  _WORD *v4; // rax
  __int64 *v5; // r14
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v9; // rbx
  __int64 v10; // rax
  const WCHAR *v11[2]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v12[24]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v13; // [rsp+58h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v11[1] = (const WCHAR *)-2LL;
  v4 = (_WORD *)*((_QWORD *)this + 45);
  if ( v4 && *v4 )
  {
    v5 = (__int64 *)((char *)this + 224);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &SID_ViewEventDispatcher,
           &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
           v5);
    if ( v6 < 0 )
    {
      v7 = 2862LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
    v11[0] = *((const WCHAR **)this + 45);
    v9 = *v5;
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v12, v11);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, char *))(*(_QWORD *)v9 + 48LL))(
           v9,
           ((unsigned __int64)this + 64) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 72) >> 64),
           *(_QWORD *)(v10 + 24),
           0LL,
           (char *)this + 232);
    v13 = 0LL;
    if ( v6 < 0 )
    {
      v7 = 2867LL;
      goto LABEL_5;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 53);
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
           a2,
           &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
           &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
           (char *)this + 424);
    if ( v6 < 0 )
    {
      v7 = 2869LL;
      goto LABEL_5;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 53) + 40LL))(
           *((_QWORD *)this + 53),
           ((unsigned __int64)this + 80) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 72) >> 64),
           (char *)this + 212);
    if ( v6 < 0 )
    {
      v7 = 2870LL;
      goto LABEL_5;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 54);
    v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
           a2,
           &IID_IImmersiveSessionIdleDetector,
           &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
           (char *)this + 432);
    if ( v6 < 0 )
    {
      v7 = 2874LL;
      goto LABEL_5;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 54) + 32LL))(
           *((_QWORD *)this + 54),
           ((unsigned __int64)this + 96) & -(__int64)(this != (NotesManager *)72),
           (char *)this + 208);
    if ( v6 < 0 )
    {
      v7 = 2876LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
