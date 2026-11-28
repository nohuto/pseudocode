/*
 * XREFs of sub_1803C9E50 @ 0x1803C9E50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CBB48 @ 0x1803CBB48 (sub_1803CBB48.c)
 */

__int64 __fastcall sub_1803C9E50(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  *a3 = -1;
  v6 = sub_1803CBB48(a1 - 104, 0LL);
  if ( v6 >= 0 )
  {
    v6 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 56))(*(_QWORD *)(a1 + 56), &unk_1805F77C0, &v8);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v6;
}
