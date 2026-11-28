/*
 * XREFs of sub_180360BD0 @ 0x180360BD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180365284 @ 0x180365284 (sub_180365284.c)
 *     sub_180365C60 @ 0x180365C60 (sub_180365C60.c)
 */

__int64 __fastcall sub_180360BD0(__int64 a1, unsigned int a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  _DWORD *v7; // r8
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  if ( (unsigned int)sub_180365C60() )
  {
    *v7 = 49;
  }
  else
  {
    v5 = sub_180365284(v6, 0LL, 0LL, &v9);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v9 + 128LL))(v9, a2, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v5;
}
