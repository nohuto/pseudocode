/*
 * XREFs of sub_1800AE4DC @ 0x1800AE4DC
 * Callers:
 *     sub_1800AE400 @ 0x1800AE400 (sub_1800AE400.c)
 *     sub_1800AE664 @ 0x1800AE664 (sub_1800AE664.c)
 * Callees:
 *     sub_180086A78 @ 0x180086A78 (sub_180086A78.c)
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800AE5AC @ 0x1800AE5AC (sub_1800AE5AC.c)
 *     sub_1800E067C @ 0x1800E067C (sub_1800E067C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800AE4DC(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  int *v5; // rax
  int v6; // esi
  int v7; // esi
  __int64 v9; // r15
  __int64 v10; // rax
  _BYTE v11[8]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v12[2]; // [rsp+28h] [rbp-40h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  if ( *(_QWORD *)(a1 + 152) || sub_180086A78((_QWORD *)(a1 + 152), 10) )
  {
    v4 = sub_1800E067C(a1 + 152, a2);
    if ( v4 >= 0 )
    {
      v5 = *(int **)(a1 + 144);
      if ( v5 )
        v6 = *v5;
      else
        v6 = 0;
      v7 = v6 - 1;
      do
      {
        if ( v7 < 0 )
          break;
        v9 = sub_1800A7B40(*(int **)(a1 + 144), v7);
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _BYTE *))(*(_QWORD *)v9 + 24LL))(v9, v12, v11);
        if ( v4 >= 0 )
        {
          v10 = v12[0] - *a2;
          if ( v12[0] == *a2 )
            v10 = v12[1] - a2[1];
          if ( !v10 )
          {
            sub_1800A6310(*(_QWORD *)(a1 + 144), v7);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
        }
        --v7;
      }
      while ( v4 >= 0 );
      if ( v4 >= 0 )
        sub_1800AE5AC(a1);
    }
  }
  else
  {
    v4 = -2147467259;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return (unsigned int)v4;
}
