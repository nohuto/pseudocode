/*
 * XREFs of sub_180431714 @ 0x180431714
 * Callers:
 *     sub_180066324 @ 0x180066324 (sub_180066324.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A48D8 @ 0x1800A48D8 (sub_1800A48D8.c)
 *     sub_1800AB258 @ 0x1800AB258 (sub_1800AB258.c)
 *     sub_1800C2454 @ 0x1800C2454 (sub_1800C2454.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180431714(__int64 a1)
{
  __int64 v2; // rcx
  int *v3; // rax
  int v4; // esi
  int v5; // edi
  __int64 v6; // rcx
  _QWORD *v7; // rax
  unsigned int v8; // eax
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 864);
  v3 = *(int **)(v2 + 16);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  v5 = 0;
  if ( v4 > 0 )
  {
    do
    {
      v6 = *(_QWORD *)(a1 + 864);
      v10 = 0LL;
      v7 = (_QWORD *)sub_1800A0920(*(_QWORD *)(v6 + 16), v5);
      if ( v7 )
      {
        if ( (**(int (__fastcall ***)(_QWORD, void *, __int64 *))*v7)(*v7, &unk_1805F5A70, &v10) >= 0 )
        {
          v8 = sub_1800AB258(a1, v10);
          if ( v8 != -1 )
            sub_1800C2454(a1, v8, 2u, 0);
        }
      }
      sub_1800E2310(&v10);
      ++v5;
    }
    while ( v5 < v4 );
    v2 = *(_QWORD *)(a1 + 864);
  }
  return sub_1800A48D8(v2);
}
