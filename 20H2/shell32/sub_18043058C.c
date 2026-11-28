/*
 * XREFs of sub_18043058C @ 0x18043058C
 * Callers:
 *     sub_1800665D0 @ 0x1800665D0 (sub_1800665D0.c)
 *     sub_18042E368 @ 0x18042E368 (sub_18042E368.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18043058C(__int64 a1, __int64 a2)
{
  int *v2; // rax
  unsigned int v3; // ebx
  int v6; // esi
  int v7; // edi
  _QWORD *v8; // rax
  int v10; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(int **)(a1 + 24);
  v3 = -1;
  if ( v2 )
    v6 = *v2;
  else
    v6 = 0;
  v7 = 0;
  do
  {
    if ( v7 >= v6 )
      break;
    v8 = (_QWORD *)sub_1800A0920(*(_QWORD *)(a1 + 24), v7);
    if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)*v8 + 48LL))(*v8, a2, &v10) >= 0 && !v10 )
      v3 = v7;
    ++v7;
  }
  while ( v3 == -1 );
  return v3;
}
