/*
 * XREFs of ?SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z @ 0x18017BD00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?DragViewEventSource_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18017D9DC (-DragViewEventSource_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18017DB04 (-DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellDropTarget::SubscribeToServices(ShellDropTarget *this, struct IServiceProvider *a2)
{
  _QWORD *v4; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  const struct _GUID *v7; // rcx
  int Instance; // eax
  __int64 v9; // rdx
  const struct _GUID *v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v13; // [rsp+50h] [rbp+8h] BYREF

  v4 = (_QWORD *)((char *)this + 144);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, _QWORD *))a2->QueryService)(
         a2,
         &GUID_cdc15432_c344_4d81_a416_b5fdeec8cb04,
         &GUID_cdc15432_c344_4d81_a416_b5fdeec8cb04,
         v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    Instance = DragViewEventSource_CreateInstance(v7, &v13);
    v6 = Instance;
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v13 + 24LL))(v13, *v4);
      v6 = Instance;
      if ( Instance >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
        Instance = (**(__int64 (__fastcall ***)(void *, GUID *, char *))v13)(
                     v13,
                     &GUID_e86f28a0_42a8_43c7_af4a_ba1d3cc77cc4,
                     (char *)this + 128);
        v6 = Instance;
        if ( Instance >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
          Instance = DragViewTracker_CreateInstance(v10, (void **)this + 17);
          v6 = Instance;
          if ( Instance >= 0 )
          {
            v6 = 0;
            goto LABEL_13;
          }
          v9 = 67LL;
        }
        else
        {
          v9 = 65LL;
        }
      }
      else
      {
        v9 = 64LL;
      }
    }
    else
    {
      v9 = 63LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\dragdrop\\lib\\shelldragtarget.cpp",
      (const char *)(unsigned int)Instance);
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    return v6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    59LL,
    (__int64)"shell\\twinui\\dragdrop\\lib\\shelldragtarget.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
