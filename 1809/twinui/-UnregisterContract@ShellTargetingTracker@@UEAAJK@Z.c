/*
 * XREFs of ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x1800076D0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180007854 (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     memmove_0 @ 0x18009EA33 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellTargetingTracker::UnregisterContract(ShellTargetingTracker *this, int a2)
{
  unsigned __int64 v4; // r14
  __int64 v5; // rbx
  unsigned __int64 v6; // rbp
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, (char *)this + 136);
  v4 = *((_QWORD *)this + 20);
  v5 = 0LL;
  v6 = 0LL;
  v11 = 0LL;
  if ( v4 )
  {
    do
    {
      if ( v5 )
        break;
      v7 = *(_QWORD *)(*((_QWORD *)this + 19) + 8 * v6);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7) == a2 )
      {
        v8 = *(_QWORD *)(*((_QWORD *)this + 19) + 8 * v6);
        if ( v8 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 8LL))(*(_QWORD *)(*((_QWORD *)this + 19) + 8 * v6));
          v11 = 0LL;
          v5 = v8;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        }
        if ( v6 < *((_QWORD *)this + 20) )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(*((_QWORD *)this + 19) + 8 * v6);
          v9 = *((_QWORD *)this + 20);
          if ( v6 != v9 - 1 )
          {
            memmove_0(
              (void *)(*((_QWORD *)this + 19) + 8 * v6),
              (const void *)(*((_QWORD *)this + 19) + 8 * v6 + 8),
              8 * (v9 - v6) - 8);
            v9 = *((_QWORD *)this + 20);
          }
          *((_QWORD *)this + 20) = v9 - 1;
        }
      }
      ++v6;
    }
    while ( v6 < v4 );
    v11 = v5;
  }
  if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5) & 1) != 0
    && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5) == *((_DWORD *)this + 48) )
  {
    ShellTargetingTracker::UpdateTarget((char *)this - 112, 0LL, *((_QWORD *)this + 23));
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 0LL;
}
