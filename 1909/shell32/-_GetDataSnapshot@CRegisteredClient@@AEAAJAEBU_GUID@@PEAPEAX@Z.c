/*
 * XREFs of ?_GetDataSnapshot@CRegisteredClient@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180258AFC
 * Callers:
 *     ?GetRegisteredClients@CChangeNotify@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180256D90 (-GetRegisteredClients@CChangeNotify@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?CNotificationClientData_CreateInstance@@YAJKPEAUIShellItem@@PEAUHWND__@@KW4NOTIFICATION_CLIENT_FLAGS@@HJIAEBU_GUID@@PEAPEAX@Z @ 0x180256638 (-CNotificationClientData_CreateInstance@@YAJKPEAUIShellItem@@PEAUHWND__@@KW4NOTIFICATION_CLIENT_.c)
 */

__int64 __fastcall CRegisteredClient::_GetDataSnapshot(CRegisteredClient *this, const struct _GUID *a2, void **a3)
{
  int v5; // r14d
  BOOL v6; // eax
  int v7; // ecx
  int v8; // esi
  int Instance; // edi
  int v10; // edx
  __int64 v12; // [rsp+40h] [rbp-38h]
  void *ppv; // [rsp+50h] [rbp-28h] BYREF

  v5 = *((_DWORD *)this + 21);
  v6 = *((_DWORD *)this + 8) != 0;
  v7 = v6 | 2;
  if ( !*((_DWORD *)this + 9) )
    v7 = v6;
  v8 = v7 | 4;
  if ( !*((_DWORD *)this + 10) )
    v8 = v7;
  Instance = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 1), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( Instance >= 0 )
  {
    v10 = v8 | 8;
    if ( !v5 )
      v10 = v8;
    Instance = CNotificationClientData_CreateInstance(
                 *((_DWORD *)this + 20),
                 (__int64)ppv,
                 *((_QWORD *)this + 3),
                 *((_DWORD *)this + 22),
                 v10,
                 *((_DWORD *)this + 23),
                 *((_DWORD *)this + 4),
                 *((_DWORD *)this + 24),
                 v12,
                 a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)Instance;
}
