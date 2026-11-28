/*
 * XREFs of TBCContainsObject @ 0x180057DD8
 * Callers:
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x180058A90 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x180058C70 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ICIX2SEI @ 0x1801F3AF0 (ICIX2SEI.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 TBCContainsObject()
{
  DWORD *v0; // rax
  volatile signed __int32 *Value; // rax
  volatile signed __int32 *v2; // rbx
  int v4; // edi
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  if ( *(_DWORD *)Global_WindowsStorage_dwThreadBindCtx() == -1 )
    return 0LL;
  v0 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx();
  Value = (volatile signed __int32 *)TlsGetValue(*v0);
  v2 = Value;
  if ( !Value )
    return 0LL;
  _InterlockedIncrement(Value + 2);
  v4 = (*(__int64 (__fastcall **)(volatile signed __int32 *, const WCHAR *, __int64 *))(*(_QWORD *)Value + 80LL))(
         Value,
         L"SyncShellExecute",
         &v5);
  if ( v4 >= 0 )
  {
    v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v5)(
           v5,
           &GUID_00000000_0000_0000_c000_000000000046,
           &v6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
  if ( v4 < 0 )
    return 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return 1LL;
}
