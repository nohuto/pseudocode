/*
 * XREFs of sub_180510E04 @ 0x180510E04
 * Callers:
 *     sub_180511050 @ 0x180511050 (sub_180511050.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18033B58C @ 0x18033B58C (sub_18033B58C.c)
 */

__int64 __fastcall sub_180510E04(__int64 a1, IUnknown *a2)
{
  unsigned int v3; // ebx
  char v5; // [rsp+40h] [rbp+18h] BYREF
  void *ppvOut; // [rsp+48h] [rbp+20h] BYREF

  v3 = 9;
  if ( IUnknown_QueryService(a2, &CLSID_IBrowserSettings, &stru_1805F65A0, &ppvOut) < 0 )
    goto LABEL_11;
  if ( (*(int (__fastcall **)(void *, char *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v5) >= 0 && (v5 & 0x40) != 0 )
    v3 = 15;
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  if ( v3 == 9 )
  {
LABEL_11:
    if ( (unsigned int)sub_18033B58C(a1) )
      return 17;
  }
  return v3;
}
