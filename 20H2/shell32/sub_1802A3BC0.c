/*
 * XREFs of sub_1802A3BC0 @ 0x1802A3BC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801B97B8 @ 0x1801B97B8 (sub_1801B97B8.c)
 *     sub_180226C68 @ 0x180226C68 (sub_180226C68.c)
 *     sub_1802A2FD0 @ 0x1802A2FD0 (sub_1802A2FD0.c)
 */

__int64 __fastcall sub_1802A3BC0(RTL_SRWLOCK *a1, HSTRING a2)
{
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // rcx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  sub_180226C68(a1 + 26, &v6);
  LODWORD(v3) = sub_1802A2FD0(v4, a2, 0x100u, (HSTRING *)&v3[30]);
  sub_1801B97B8(&v6);
  return (unsigned int)v3;
}
