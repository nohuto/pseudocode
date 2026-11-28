/*
 * XREFs of _lambda_efc44ee49c2604fa3e0652102a67812b_::operator() @ 0x18017CD10
 * Callers:
 *     _lambda_e664ba4cacfb391169b6ad714c4e3c2e_::operator() @ 0x18017CC04 (_lambda_e664ba4cacfb391169b6ad714c4e3c2e_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_efc44ee49c2604fa3e0652102a67812b_::operator()(RTL_SRWLOCK ***a1)
{
  RTL_SRWLOCK **v2; // rsi
  RTL_SRWLOCK **v3; // rbp
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *Ptr; // rbx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  RTL_SRWLOCK *v8; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+68h] [rbp+10h] BYREF

  v2 = a1[2];
  v3 = a1[1];
  v4 = **a1;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v9, v4 + 14);
  Ptr = (RTL_SRWLOCK *)v4[7].Ptr;
  v8 = Ptr;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v8);
  if ( Ptr )
    (*((void (__fastcall **)(RTL_SRWLOCK *, RTL_SRWLOCK **, RTL_SRWLOCK *))Ptr->Ptr + 9))(Ptr, v3, *v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v8, **a1 + 14);
  v6 = (*(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK **, __int64, __int64))(*(_QWORD *)(**a1)[8].Ptr + 48LL))(
         (**a1)[8].Ptr,
         a1[1],
         2LL,
         2LL);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      707LL,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v6);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
}
