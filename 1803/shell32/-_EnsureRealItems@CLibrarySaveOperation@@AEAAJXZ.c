/*
 * XREFs of ?_EnsureRealItems@CLibrarySaveOperation@@AEAAJXZ @ 0x1804606D4
 * Callers:
 *     ??1CLibrarySaveOperation@@EEAA@XZ @ 0x18045FAC4 (--1CLibrarySaveOperation@@EEAA@XZ.c)
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x180460450 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800233F8 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLibrarySaveOperation::_EnsureRealItems(CLibrarySaveOperation *this, __int64 a2, __int64 a3)
{
  __int64 *v3; // rbx
  __int64 result; // rax
  _QWORD *v5; // rdi

  v3 = (__int64 *)((char *)this + 40);
  result = *((_QWORD *)this + 5) == 0LL ? 0x80004005 : 0;
  if ( !*((_QWORD *)this + 5) )
  {
    v5 = (_QWORD *)((char *)this + 32);
    result = GetRelatedItem<IIdentityName>(
               *((_QWORD *)this + 3),
               0LL,
               a3,
               (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (_QWORD *)this + 4);
    if ( (int)result >= 0 )
    {
      SafeRelease<IShellItemArray>(v3);
      return (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v5 + 32LL))(*v5, v3);
    }
  }
  return result;
}
