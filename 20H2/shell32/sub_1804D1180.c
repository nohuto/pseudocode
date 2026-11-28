/*
 * XREFs of sub_1804D1180 @ 0x1804D1180
 * Callers:
 *     sub_180138C50 @ 0x180138C50 (sub_180138C50.c)
 *     sub_180138C60 @ 0x180138C60 (sub_180138C60.c)
 *     sub_180138C70 @ 0x180138C70 (sub_180138C70.c)
 *     sub_180138C80 @ 0x180138C80 (sub_180138C80.c)
 *     sub_180138C90 @ 0x180138C90 (sub_180138C90.c)
 *     sub_180138CA0 @ 0x180138CA0 (sub_180138CA0.c)
 *     sub_180138CB0 @ 0x180138CB0 (sub_180138CB0.c)
 *     sub_180138CC0 @ 0x180138CC0 (sub_180138CC0.c)
 *     sub_180138CD0 @ 0x180138CD0 (sub_180138CD0.c)
 *     sub_180138CE0 @ 0x180138CE0 (sub_180138CE0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804D1180(char *a1, _DWORD *a2, char **a3)
{
  __int64 result; // rax
  _QWORD *v7; // rdi
  _DWORD *v8; // rcx
  int v9; // ebp
  char *v10; // rbx

  result = (***((__int64 (__fastcall ****)(_QWORD))a1 + 37))(*((_QWORD *)a1 + 37));
  if ( (int)result >= 0 || a1 == *((char **)a1 + 37) )
    return result;
  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  if ( !*a2 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)a1 + 8LL))(a1);
    *a3 = a1;
    return 0LL;
  }
  v7 = &unk_1805DA1B0;
  while ( 1 )
  {
    v8 = (_DWORD *)*(v7 - 2);
    if ( !v8 )
      break;
    v9 = 0;
    if ( *v8 == *a2 && v8[1] == a2[1] && v8[2] == a2[2] && v8[3] == a2[3] )
      goto LABEL_18;
LABEL_22:
    v7 += 3;
    if ( !*v7 )
      return 2147500034LL;
  }
  v9 = 1;
LABEL_18:
  if ( *v7 != 1LL )
  {
    result = ((__int64 (__fastcall *)(char *, _DWORD *, char **, _QWORD))*v7)(a1, a2, a3, *(v7 - 1));
    if ( !(_DWORD)result || !v9 && (int)result < 0 )
      return result;
    goto LABEL_22;
  }
  v10 = &a1[*(v7 - 1)];
  (*(void (__fastcall **)(char *))(*(_QWORD *)v10 + 8LL))(v10);
  *a3 = v10;
  return 0LL;
}
