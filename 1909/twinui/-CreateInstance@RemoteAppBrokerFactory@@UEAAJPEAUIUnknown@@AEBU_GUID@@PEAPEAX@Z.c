/*
 * XREFs of ?CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180362BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x1800A6FFC (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppImmersiveIconBroker@@@Z @ 0x1803628EC (--$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVRemo.c)
 *     ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedArrangementOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppPrivilegedOperationBroker@@$$QEAPEAUIPrivilegedPresentationOperations@@$$QEAPEAUIPrivilegedArrangementOperations@@@Z @ 0x1803629A8 (--$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperatio.c)
 */

__int64 __fastcall RemoteAppBrokerFactory::CreateInstance(
        RemoteAppBrokerFactory *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v10; // rax
  int CallingProcessType; // eax
  char *v12; // rbx
  __int64 (__fastcall ***v13)(_QWORD, const struct _GUID *, void **); // rcx
  int v14; // esi
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 *v17; // rbx
  __int64 (__fastcall ***v18)(_QWORD, const struct _GUID *, void **); // rcx
  int v19[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IPrivilegedArrangementOperations *v21; // [rsp+58h] [rbp+20h] BYREF

  if ( !a4 )
  {
    v7 = -2147024809;
    v8 = 37LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  *a4 = 0LL;
  if ( a2 )
  {
    v7 = -2147221232;
    v8 = 41LL;
    goto LABEL_3;
  }
  v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data1 )
    v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data4;
  if ( !v10 )
  {
    CallingProcessType = CallerIdentity::GetCallingProcessType((CallerIdentity *)&v21, 0LL);
    v7 = CallingProcessType;
    if ( CallingProcessType >= 0 )
    {
      if ( (_DWORD)v21 != 2 )
      {
        v7 = -2147024891;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5C,
          (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
          (const char *)0x80070005LL);
LABEL_15:
        v8 = 48LL;
        goto LABEL_3;
      }
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5B,
        (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
        (const char *)(unsigned int)CallingProcessType);
    }
    if ( v7 < 0 )
      goto LABEL_15;
    v12 = (char *)this + 16;
    v13 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 2);
    if ( !v13 )
    {
      v21 = (struct IPrivilegedArrangementOperations *)*((_QWORD *)this + 5);
      *(_QWORD *)v19 = *((_QWORD *)this + 4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
      v14 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppPrivilegedOperationBroker,RemoteAppPrivilegedOperationBroker,IPrivilegedPresentationOperations *,IPrivilegedArrangementOperations *>(
              (RemoteAppPrivilegedOperationBroker **)this + 2,
              (struct IPrivilegedPresentationOperations **)v19,
              &v21);
      if ( v14 < 0 )
      {
        v15 = 54LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
          (const char *)(unsigned int)v14);
        return (unsigned int)v14;
      }
      v13 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v12;
    }
    v7 = (**v13)(v13, a3, a4);
    if ( v7 < 0 )
    {
      v8 = 56LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  v16 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data1 )
    v16 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data4;
  if ( !v16 )
  {
    v17 = (__int64 *)((char *)this + 24);
    v18 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 3);
    if ( !v18 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
      v14 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppImmersiveIconBroker,RemoteAppImmersiveIconBroker,>((RemoteAppImmersiveIconBroker **)v17);
      if ( v14 < 0 )
      {
        v15 = 62LL;
        goto LABEL_19;
      }
      v18 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v17;
    }
    v7 = (**v18)(v18, a3, a4);
    if ( v7 < 0 )
    {
      v8 = 64LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  return 2147500034LL;
}
