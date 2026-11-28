/*
 * XREFs of sub_1801E8BB0 @ 0x1801E8BB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801FA7F0 @ 0x1801FA7F0 (sub_1801FA7F0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801E8BB0(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rsi
  int *v6; // rcx
  int v7; // eax
  __int64 v8; // rax
  int v9; // edi
  __int64 v10; // rcx
  __int64 (__fastcall ***v11)(_QWORD, void *, __int64 *); // r9
  int *v12; // rax
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  *a2 = 0LL;
  v5 = 0LL;
  v6 = *(int **)(a1 + 472);
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  if ( v7 <= 0
    || (v8 = sub_1800A0920((__int64)v6, 0), (v5 = v8) == 0)
    || (*(_BYTE *)(v8 + 8) & 5) != 5
    || (v9 = sub_1801FA7F0(a1 - 384, *(_QWORD *)v8, a2), v9 < 0) )
  {
    v10 = 0LL;
    v14 = 0LL;
    v11 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 832);
    if ( v11 )
    {
      v9 = (**v11)(*(_QWORD *)(a1 + 832), &unk_18060B6E8, &v14);
      v10 = v14;
    }
    else
    {
      v9 = -2147467259;
    }
    if ( v9 >= 0 && v10 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v10 + 24LL))(v10, a2);
      v10 = v14;
    }
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    if ( v9 < 0 && v5 && (*(_BYTE *)(v5 + 8) & 1) != 0 )
    {
      v12 = *(int **)(a1 + 472);
      if ( v12 )
        v4 = *v12;
      if ( v4 == 1 )
        return (unsigned int)sub_1801FA7F0(a1 - 384, *(_QWORD *)v5, a2);
    }
  }
  return (unsigned int)v9;
}
