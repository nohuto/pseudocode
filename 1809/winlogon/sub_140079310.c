/*
 * XREFs of sub_140079310 @ 0x140079310
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x14003961A (memset.c)
 *     sub_140079184 @ 0x140079184 (sub_140079184.c)
 */

NTSTATUS __fastcall sub_140079310(
        __int64 a1,
        void *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  _QWORD v15[4]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v16[30]; // [rsp+58h] [rbp-B0h] BYREF

  memset(v16, 0, 0xE8uLL);
  v15[0] = a7;
  v15[1] = a8;
  v15[2] = a9;
  v15[3] = a10;
  LODWORD(v16[28]) = 1;
  v16[1] = a3;
  v16[2] = __PAIR64__(a5, a4);
  return sub_140079184(a1, a2, (__int64)v16, a6, (__int64)v15);
}
