/*
 * XREFs of ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x18000ED90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x1800882A4 (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     memmove_0 @ 0x1800B855B (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellTargetingTracker::UnregisterContract(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // r14
  PVOID Ptr; // r15
  __int64 v6; // rbx
  void *v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // rdi
  _BYTE *v10; // rdx
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = this + 17;
  AcquireSRWLockExclusive(this + 17);
  Ptr = this[20].Ptr;
  v6 = 0LL;
  v7 = 0LL;
  v12 = 0LL;
  if ( Ptr )
  {
    do
    {
      if ( v6 )
        break;
      v8 = *((_QWORD *)this[19].Ptr + (_QWORD)v7);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 40LL))(v8) == a2 )
      {
        v9 = *((_QWORD *)this[19].Ptr + (_QWORD)v7);
        if ( v9 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*((_QWORD *)this[19].Ptr + (_QWORD)v7));
          v12 = 0LL;
          v6 = v9;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        }
        if ( v7 < this[20].Ptr )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)this[19].Ptr + 8 * (_QWORD)v7);
          v10 = this[20].Ptr;
          if ( v7 != v10 - 1 )
          {
            memmove_0(
              (char *)this[19].Ptr + 8 * (_QWORD)v7,
              (char *)this[19].Ptr + 8 * (_QWORD)v7 + 8,
              8 * (v10 - (_BYTE *)v7) - 8);
            v10 = this[20].Ptr;
          }
          this[20].Ptr = v10 - 1;
        }
      }
      v7 = (char *)v7 + 1;
    }
    while ( v7 < Ptr );
    v12 = v6;
  }
  if ( ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6) & 1) != 0
    && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6) == LODWORD(this[24].Ptr) )
  {
    ShellTargetingTracker::UpdateTarget(&this[-14], 0LL, this[23].Ptr);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return 0LL;
}
