/*
 * XREFs of ??$Initialize@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAUIShellItem2@@@Z @ 0x18020A440
 * Callers:
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z @ 0x180205490 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z @ 0x180205664 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z.c)
 *     ?_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x180207A4C (-_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Initialize<IShellItem2>(
        __int64 a1,
        __int64 a2)
{
  _DWORD *v2; // rdi
  __int64 result; // rax

  v2 = (_DWORD *)(a1 + 8);
  result = 0LL;
  if ( *(_DWORD *)(a1 + 8) )
  {
    result = *(unsigned int *)(a1 + 12);
    if ( (int)result >= 0 )
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1803A2990 + 32LL))(qword_1803A2990);
  }
  *v2 = 0;
  if ( (int)result >= 0 && a2 )
  {
    result = *(unsigned int *)(a1 + 12);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(__int64, __int64, GUID *, _DWORD *))(*(_QWORD *)qword_1803A2990 + 24LL))(
               qword_1803A2990,
               a2,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               v2);
  }
  return result;
}
