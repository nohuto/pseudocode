/*
 * XREFs of ?_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801CF1FC
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18008B990 (-OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800A156C (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_AddTryHarderItemsFromFolder(struct IUnknown **this, struct IObjectCollection *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int i; // edi
  void *v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+40h] [rbp-18h] BYREF

  v3 = 0;
  if ( (int)IUnknown_QueryObject(this[105], &OID_TryHarder, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v8) >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, &v10);
    if ( v3 >= 0 && v10 )
    {
      for ( i = 0; i < v10; ++i )
      {
        if ( v3 < 0 )
          break;
        v3 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 32LL))(
               v8,
               i,
               &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
               &v9);
        if ( v3 >= 0 )
        {
          v3 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a2->lpVtbl->AddObject)(a2, v9);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    McTemplateU0(v4, (__int64)&ShellTraceId_TryHarder_Calculate_Scopes_Stop, v5);
  return (unsigned int)v3;
}
