/*
 * XREFs of sub_180044EC8 @ 0x180044EC8
 * Callers:
 *     sub_1800446E0 @ 0x1800446E0 (sub_1800446E0.c)
 *     sub_180045C5C @ 0x180045C5C (sub_180045C5C.c)
 *     sub_18026925C @ 0x18026925C (sub_18026925C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180044EC8(__int64 a1)
{
  __int64 v1; // rcx
  DWORD *v2; // rax
  volatile signed __int32 *Value; // rax
  volatile signed __int32 *v4; // rbx
  int v6; // edi
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v8 = 0LL;
  if ( *(_DWORD *)Global_WindowsStorage_dwThreadBindCtx(a1) == -1 )
    return 0LL;
  v2 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx(v1);
  Value = (volatile signed __int32 *)TlsGetValue(*v2);
  v4 = Value;
  if ( !Value )
    return 0LL;
  _InterlockedIncrement(Value + 2);
  v6 = (*(__int64 (__fastcall **)(volatile signed __int32 *, const WCHAR *, __int64 *))(*(_QWORD *)Value + 80LL))(
         Value,
         L"SyncShellExecute",
         &v7);
  if ( v6 >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v7)(v7, &iid, &v8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
  if ( v6 < 0 )
    return 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return 1LL;
}
