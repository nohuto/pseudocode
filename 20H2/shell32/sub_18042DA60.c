/*
 * XREFs of sub_18042DA60 @ 0x18042DA60
 * Callers:
 *     sub_18042DB60 @ 0x18042DB60 (sub_18042DB60.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042F210 @ 0x18042F210 (sub_18042F210.c)
 */

__int64 __fastcall sub_18042DA60(__int64 a1, __int64 a2, __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *))
{
  int v5; // ebx
  __int64 v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h] BYREF
  _BYTE v10[4]; // [rsp+2Ch] [rbp-1Ch] BYREF

  sub_18042F210(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 864LL));
  v5 = (**a3)(a3, &unk_180644278, &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *, int *))(*(_QWORD *)v8 + 24LL))(v8, v10, &v9);
    if ( v5 >= 0 )
    {
      v6 = *(_QWORD *)(a1 + 24);
      *(_DWORD *)(a1 + 48) = v9;
      if ( !*(_DWORD *)(v6 + 1056) && PostMessageW(*(HWND *)(v6 + 832), 0x4AAu, 0LL, 0LL) )
        *(_DWORD *)(v6 + 1056) = 1;
      v5 = 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
