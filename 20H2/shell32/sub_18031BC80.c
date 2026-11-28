/*
 * XREFs of sub_18031BC80 @ 0x18031BC80
 * Callers:
 *     sub_180132850 @ 0x180132850 (sub_180132850.c)
 *     sub_180132860 @ 0x180132860 (sub_180132860.c)
 *     sub_180132870 @ 0x180132870 (sub_180132870.c)
 *     sub_180132880 @ 0x180132880 (sub_180132880.c)
 *     sub_180132890 @ 0x180132890 (sub_180132890.c)
 *     sub_1801328A0 @ 0x1801328A0 (sub_1801328A0.c)
 *     sub_1801328B0 @ 0x1801328B0 (sub_1801328B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18031BC80(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rdi
  _QWORD *v8; // rdi
  _DWORD *v9; // rcx
  int v10; // ebp
  __int64 v11; // rbx

  result = (***(__int64 (__fastcall ****)(_QWORD))(a1 + 64))(*(_QWORD *)(a1 + 64));
  if ( (int)result >= 0 )
    return result;
  v7 = a1 + 104;
  if ( a1 + 104 == *(_QWORD *)(a1 + 64) )
    return result;
  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  if ( !*a2 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(a1 + 104);
    *a3 = v7;
    return 0LL;
  }
  v8 = &unk_1805B14B0;
  while ( 1 )
  {
    v9 = (_DWORD *)*(v8 - 2);
    if ( !v9 )
      break;
    v10 = 0;
    if ( *v9 == *a2 && v9[1] == a2[1] && v9[2] == a2[2] && v9[3] == a2[3] )
      goto LABEL_18;
LABEL_22:
    v8 += 3;
    if ( !*v8 )
      return 2147500034LL;
  }
  v10 = 1;
LABEL_18:
  if ( *v8 != 1LL )
  {
    result = ((__int64 (__fastcall *)(__int64, _DWORD *, _QWORD *, _QWORD))*v8)(a1, a2, a3, *(v8 - 1));
    if ( !(_DWORD)result || !v10 && (int)result < 0 )
      return result;
    goto LABEL_22;
  }
  v11 = a1 + *(v8 - 1);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
  *a3 = v11;
  return 0LL;
}
