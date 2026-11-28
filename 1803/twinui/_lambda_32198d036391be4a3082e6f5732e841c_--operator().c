/*
 * XREFs of _lambda_32198d036391be4a3082e6f5732e841c_::operator() @ 0x18017C824
 * Callers:
 *     _lambda_bbcd0ed96966ef381a38e2e061a87fae_::operator() @ 0x18017C9E0 (_lambda_bbcd0ed96966ef381a38e2e061a87fae_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_32198d036391be4a3082e6f5732e841c_::operator()(RTL_SRWLOCK ***a1)
{
  RTL_SRWLOCK **v2; // rsi
  RTL_SRWLOCK **v3; // rbp
  RTL_SRWLOCK **v4; // r14
  RTL_SRWLOCK *v5; // rbx
  RTL_SRWLOCK *Ptr; // rbx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  RTL_SRWLOCK *v9; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+68h] [rbp+10h] BYREF

  v2 = a1[3];
  v3 = a1[2];
  v4 = a1[1];
  v5 = **a1;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v10, v5 + 14);
  Ptr = (RTL_SRWLOCK *)v5[7].Ptr;
  v9 = Ptr;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
  if ( Ptr )
    (*((void (__fastcall **)(RTL_SRWLOCK *, RTL_SRWLOCK **, RTL_SRWLOCK **, RTL_SRWLOCK *))Ptr->Ptr + 4))(
      Ptr,
      v4,
      v3,
      *v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v9, **a1 + 14);
  v7 = (*(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK **, __int64, __int64))(*(_QWORD *)(**a1)[8].Ptr + 48LL))(
         (**a1)[8].Ptr,
         a1[1],
         2LL,
         2LL);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      747LL,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v7);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
}
