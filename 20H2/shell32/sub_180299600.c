/*
 * XREFs of sub_180299600 @ 0x180299600
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     SHGetImageList @ 0x180035CA0 (SHGetImageList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029AB30 @ 0x18029AB30 (sub_18029AB30.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180299600(__int64 a1, __int64 a2, unsigned int a3)
{
  HRESULT v5; // ebx
  int v6; // r8d
  int v7; // r9d
  void *v9; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+4Ch] [rbp-1Ch] BYREF

  v9 = 0LL;
  v5 = SHGetImageList(-1, &stru_1805F3BD0, &v9);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)a2 + 128LL))(a2, &v11, &v10);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v9 + 256LL))(v9, v11, v10);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v9 + 296LL))(v9, a3, 0LL);
        if ( v5 >= 0 )
          v5 = sub_18029AB30((_DWORD)v9, a3, v6, v7, a2, a3, 0LL);
      }
    }
  }
  sub_180005630((__int64 *)&v9);
  return (unsigned int)v5;
}
