/*
 * XREFs of sub_18047D764 @ 0x18047D764
 * Callers:
 *     sub_18047CC50 @ 0x18047CC50 (sub_18047CC50.c)
 *     sub_18047D9A0 @ 0x18047D9A0 (sub_18047D9A0.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18047D764(__int64 a1)
{
  int v1; // r14d
  int v3; // ebx
  int *v4; // rax
  int v5; // esi
  int v6; // ebp
  _QWORD **v7; // rbx
  __int64 v8; // rcx
  _QWORD v10[12]; // [rsp+30h] [rbp-88h] BYREF

  v1 = *(_DWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 32) = 1;
  v3 = 0;
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 64) + 112LL))(*(_QWORD *)(a1 + 64), 1LL, 0LL);
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 48LL))(*(_QWORD *)(a1 + 64), 1LL);
  v4 = *(int **)(a1 + 200);
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  v6 = 0;
  do
  {
    if ( v6 >= v5 )
      break;
    v7 = (_QWORD **)sub_1800A0920(*(_QWORD *)(a1 + 200), v6);
    memset(v10, 0, 0x58uLL);
    v10[0] = 0x7FFFFFFF0000000FLL;
    HIDWORD(v10[4]) = -2;
    v10[3] = **v7;
    LODWORD(v10[2]) = 2;
    v8 = *(_QWORD *)(a1 + 64);
    HIDWORD(v10[1]) = *((_DWORD *)*v7 + 4) != 0 ? 2 : 0;
    v10[5] = v6++;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD *))(*(_QWORD *)v8 + 32LL))(v8, 1LL, 0LL, v10);
  }
  while ( v3 >= 0 );
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 112LL))(*(_QWORD *)(a1 + 64), 1LL, 1LL);
  *(_DWORD *)(a1 + 32) = v1;
  *(_DWORD *)(a1 + 72) = v3 >= 0;
  return (unsigned int)v3;
}
