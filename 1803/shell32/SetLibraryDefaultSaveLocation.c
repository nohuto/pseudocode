/*
 * XREFs of SetLibraryDefaultSaveLocation @ 0x180461EFC
 * Callers:
 *     LibraryEnsureSaveLocation @ 0x180461D54 (LibraryEnsureSaveLocation.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z @ 0x180460880 (-_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z.c)
 *     SetLocationDefaultSaveProperty @ 0x180462054 (SetLocationDefaultSaveProperty.c)
 */

__int64 __fastcall SetLibraryDefaultSaveLocation(struct ILibraryDescription *a1, unsigned int a2, unsigned int a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v5 = (*(__int64 (__fastcall **)(struct ILibraryDescription *, _QWORD, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, a3, &v7);
  if ( v5 >= 0 )
  {
    if ( (unsigned int)_IsValidSaveLocation(a1, v7, a2) )
      v5 = SetLocationDefaultSaveProperty(a2, a1, v7);
    else
      v5 = -2147467259;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
