/*
 * XREFs of sub_1400793F0 @ 0x1400793F0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x14003961A (memset.c)
 *     sub_140079184 @ 0x140079184 (sub_140079184.c)
 */

NTSTATUS __fastcall sub_1400793F0(__int64 a1, void *a2, __int64 a3, int a4)
{
  _QWORD v9[30]; // [rsp+30h] [rbp-F8h] BYREF

  memset(v9, 0, 0xE8uLL);
  LODWORD(v9[28]) = 3;
  v9[0] = a3;
  return sub_140079184(a1, a2, (__int64)v9, a4, 0LL);
}
