/*
 * XREFs of sub_140019C80 @ 0x140019C80
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_14001B23C @ 0x14001B23C (sub_14001B23C.c)
 *     sub_14001B42C @ 0x14001B42C (sub_14001B42C.c)
 *     sub_14003048C @ 0x14003048C (sub_14003048C.c)
 *     memset @ 0x14003961A (memset.c)
 */

__int64 __fastcall sub_140019C80(_QWORD *a1, int a2)
{
  _QWORD v5[8]; // [rsp+28h] [rbp-40h] BYREF

  memset(v5, 0, 0x38uLL);
  if ( !a2 )
    return sub_14001B42C();
  v5[0] = &sub_140023AF0;
  v5[1] = sub_140023990;
  v5[4] = sub_140033670;
  v5[2] = sub_140031E00;
  v5[3] = sub_140073CA0;
  sub_14003048C(v5);
  return sub_14001B23C(*a1 + 148LL);
}
