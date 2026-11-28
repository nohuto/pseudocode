/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_62516c56a421ee5cc01bb5e1f0f0ad4a___::Run @ 0x1800322C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCount@AgileCallbackArray@AgileRegistrationList@@UEAAJPEAI@Z @ 0x180032470 (-GetCount@AgileCallbackArray@AgileRegistrationList@@UEAAJPEAI@Z.c)
 *     ?GetAt@AgileCallbackArray@AgileRegistrationList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180032490 (-GetAt@AgileCallbackArray@AgileRegistrationList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x18003F8B4 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_62516c56a421ee5cc01bb5e1f0f0ad4a___::Run(
        __int64 a1)
{
  AgileRegistrationList::AgileCallbackArray *v2; // rcx
  __int64 (__fastcall *v3)(AgileRegistrationList::AgileCallbackArray *__hidden, unsigned int *); // rax
  int Count; // eax
  unsigned int i; // ebx
  AgileRegistrationList::AgileCallbackArray *v6; // rdi
  __int64 (__fastcall *v7)(AgileRegistrationList::AgileCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int v8; // eax
  int v9; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v11; // [rsp+60h] [rbp+8h] BYREF
  void *v12; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(AgileRegistrationList::AgileCallbackArray **)(a1 + 24);
  v3 = *(__int64 (__fastcall **)(AgileRegistrationList::AgileCallbackArray *__hidden, unsigned int *))(*(_QWORD *)v2 + 24LL);
  if ( v3 == AgileRegistrationList::AgileCallbackArray::GetCount )
    Count = AgileRegistrationList::AgileCallbackArray::GetCount(v2, &v11);
  else
    Count = v3(v2, &v11);
  if ( Count < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      123LL,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      (const char *)(unsigned int)Count);
  }
  else
  {
    for ( i = 0; i < v11; ++i )
    {
      v12 = 0LL;
      v6 = *(AgileRegistrationList::AgileCallbackArray **)(a1 + 24);
      v7 = *(__int64 (__fastcall **)(AgileRegistrationList::AgileCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v6 + 32LL);
      if ( v7 == AgileRegistrationList::AgileCallbackArray::GetAt )
        v8 = AgileRegistrationList::AgileCallbackArray::GetAt(v6, i, &GUID_c179334c_4295_40d3_bea1_c654d965605a, &v12);
      else
        v8 = v7(v6, i, &GUID_c179334c_4295_40d3_bea1_c654d965605a, &v12);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7B,
          (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
          (const char *)(unsigned int)v8,
          v9);
      else
        (*(void (__fastcall **)(void *, _QWORD))(a1 + 16))(v12, *(_QWORD *)(a1 + 32));
      Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease(&v12);
    }
  }
}
