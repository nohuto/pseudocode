/*
 * XREFs of sub_18040E5C0 @ 0x18040E5C0
 * Callers:
 *     sub_18040E730 @ 0x18040E730 (sub_18040E730.c)
 * Callees:
 *     sub_18002B840 @ 0x18002B840 (sub_18002B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180419160 @ 0x180419160 (sub_180419160.c)
 */

__int64 __fastcall sub_18040E5C0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  HRESULT v8; // eax
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // eax
  IUnknown *v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h] BYREF

  if ( *(_QWORD *)(a2 + 248) )
    result = sub_180419160();
  else
    result = 0LL;
  if ( (_DWORD)result )
  {
    v5 = *(_QWORD *)(a2 + 248);
    v6 = *(_QWORD *)(v5 + 376);
    result = v6
           ? (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v6 + 128LL))(
               v6,
               &stru_18060E0F0,
               &v13)
           : (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(v5 + 360))(
               *(_QWORD *)(v5 + 360),
               &stru_18060E0F0,
               &v13);
    if ( (int)result >= 0 )
    {
      v7 = *(_QWORD *)(a1 + 240);
      if ( v7
        || (v8 = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &stru_180628870, (void **)(a1 + 240)),
            (v7 = *(_QWORD *)(a1 + 240)) != 0) )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 56LL))(v7, v13);
      }
      if ( v8 >= 0 )
      {
        v9 = *(_QWORD *)(a2 + 248);
        v10 = *(_QWORD *)(v9 + 376);
        if ( v10 )
          v11 = (*(__int64 (__fastcall **)(__int64, IID *, IUnknown **))(*(_QWORD *)v10 + 128LL))(
                  v10,
                  &stru_1805FE420,
                  &v12);
        else
          v11 = (***(__int64 (__fastcall ****)(_QWORD, IID *, IUnknown **))(v9 + 360))(
                  *(_QWORD *)(v9 + 360),
                  &stru_1805FE420,
                  &v12);
        if ( v11 >= 0 )
        {
          sub_18002B840(a2, v12);
          ((void (__fastcall *)(IUnknown *))v12->lpVtbl->Release)(v12);
        }
      }
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return result;
}
