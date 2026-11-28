/*
 * XREFs of TBCGetObjectParam @ 0x180048284
 * Callers:
 *     TBCContainsObject @ 0x180048244 (TBCContainsObject.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TBCGetObjectParam(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  volatile signed __int32 *v5; // rdi
  DWORD *v6; // rax
  volatile signed __int32 *Value; // rax
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = -2147418113;
  v5 = 0LL;
  if ( *(_DWORD *)Global_WindowsStorage_dwThreadBindCtx() != -1 )
  {
    v6 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx();
    Value = (volatile signed __int32 *)TlsGetValue(*v6);
    if ( Value )
    {
      _InterlockedIncrement(Value + 2);
      v5 = Value;
      v4 = 0;
    }
  }
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(volatile signed __int32 *, const WCHAR *, __int64 *))(*(_QWORD *)v5 + 80LL))(
           v5,
           L"SyncShellExecute",
           &v9);
    if ( v4 >= 0 )
    {
      v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v9)(
             v9,
             &GUID_00000000_0000_0000_c000_000000000046,
             a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v4;
}
