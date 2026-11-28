/*
 * XREFs of sub_140080C40 @ 0x140080C40
 * Callers:
 *     sub_140080634 @ 0x140080634 (sub_140080634.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_140080CA0 @ 0x140080CA0 (sub_140080CA0.c)
 */

int *__fastcall sub_140080C40(_QWORD *a1, unsigned int a2)
{
  int *result; // rax

  result = (int *)a1[2];
  if ( *result >= 0 && a2 < *((_DWORD *)a1 + 2) )
  {
    sub_140080CA0(a1 + 4);
    result = (int *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)*a1 + 48LL))(*a1, a2, a1 + 4);
    *(_DWORD *)a1[2] = (_DWORD)result;
  }
  return result;
}
