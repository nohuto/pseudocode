/*
 * XREFs of sub_1C00309C0 @ 0x1C00309C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C002C164 @ 0x1C002C164 (sub_1C002C164.c)
 *     sub_1C002C1F8 @ 0x1C002C1F8 (sub_1C002C1F8.c)
 */

__int64 __fastcall sub_1C00309C0(__int64 a1, _DWORD *a2, __int64 a3, _QWORD *a4, int a5, _QWORD *a6)
{
  __int64 v6; // rbx
  __int64 v9; // rax
  __int64 *v11; // rax

  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_BYTE *)(v6 + 24) )
  {
    v11 = sub_1C002C1F8(*(_QWORD *)(*(_QWORD *)(v6 + 80) + 8LL));
    *a2 = 32;
    *a4 = v11 + 1;
    *a6 = *(_QWORD *)(v6 + 80);
    sub_1C002C164(*(_QWORD *)(*(_QWORD *)(v6 + 80) + 8LL));
  }
  else
  {
    v9 = *(_QWORD *)(v6 + 40);
    *a2 = 32;
    *a4 = v9 + 8;
    *a6 = *(_QWORD *)v6;
  }
  return 0LL;
}
