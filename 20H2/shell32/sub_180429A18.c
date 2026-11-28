/*
 * XREFs of sub_180429A18 @ 0x180429A18
 * Callers:
 *     sub_180429710 @ 0x180429710 (sub_180429710.c)
 * Callees:
 *     sub_180063AE0 @ 0x180063AE0 (sub_180063AE0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180429A18(__int64 a1)
{
  int v1; // ebx
  _QWORD *v2; // rdi
  __int64 (__fastcall ***v4)(_QWORD, const IID *, __int64 *); // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  v2 = (_QWORD *)(a1 + 48);
  if ( !*(_QWORD *)(a1 + 48) )
  {
    v1 = -2147467259;
    if ( !*(_DWORD *)(a1 + 56) )
    {
      *(_DWORD *)(a1 + 56) = 1;
      v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const IID *, __int64 (__fastcall ****)(_QWORD, const IID *, __int64 *)))(**(_QWORD **)(a1 + 24) + 64LL))(
             *(_QWORD *)(a1 + 24),
             0LL,
             &stru_1805F62C0,
             &v4);
      if ( v1 >= 0 )
      {
        v1 = sub_180063AE0(v4, (__int64)&IID_IShellFolderViewCB, (__int64)&stru_18060DB80, v2);
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v4)[2])(v4);
      }
    }
  }
  return (unsigned int)v1;
}
