/*
 * XREFs of sub_180361F70 @ 0x180361F70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180365284 @ 0x180365284 (sub_180365284.c)
 *     sub_180365C60 @ 0x180365C60 (sub_180365C60.c)
 */

__int64 __fastcall sub_180361F70(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int128 *v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  v4 = a2;
  v5 = 0;
  if ( (unsigned int)sub_180365C60(a1, a2) )
  {
    v8 = (&off_1805D62E0)[4 * (v4 - *(_DWORD *)(v6 + 104))];
    *(_OWORD *)v7 = *v8;
    *(_DWORD *)(v7 + 16) = *((_DWORD *)v8 + 4);
  }
  else
  {
    v5 = sub_180365284(v6, 0LL, 0LL, &v10);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v10 + 152LL))(v10, v4, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)v5;
}
