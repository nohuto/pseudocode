/*
 * XREFs of ?_TryStealingCollection@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z @ 0x180109FD4
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x1800B7980 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellFolderSetEnumTask::_TryStealingCollection(
        CShellFolderSetEnumTask *this,
        struct IShellFolder *a2,
        int *a3)
{
  __int64 v4; // rcx
  signed int v5; // ebx
  _BYTE v7[8]; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0;
  v4 = *((_QWORD *)this + 16);
  v5 = v4 == 0 ? 0x80004005 : 0;
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, void *, PROPVARIANT *, _BYTE *))(*(_QWORD *)v4 + 72LL))(
           v4,
           1LL,
           &PKEY_HasLeafContainers,
           &propvarIn,
           v7);
    if ( v5 >= 0 )
    {
      *a3 = PropVariantToBooleanWithDefault(&propvarIn, 0);
      PropVariantClear(&propvarIn);
    }
  }
  return (unsigned int)v5;
}
