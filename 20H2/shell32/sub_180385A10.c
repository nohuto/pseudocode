/*
 * XREFs of sub_180385A10 @ 0x180385A10
 * Callers:
 *     sub_180386EF0 @ 0x180386EF0 (sub_180386EF0.c)
 * Callees:
 *     SHGetItemFromDataObject @ 0x180031010 (SHGetItemFromDataObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180211808 @ 0x180211808 (sub_180211808.c)
 *     sub_18038513C @ 0x18038513C (sub_18038513C.c)
 */

char __fastcall sub_180385A10(IDataObject *a1)
{
  char v1; // bl
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v4[8]; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( SHGetItemFromDataObject(a1, DOGIF_DEFAULT, &stru_1805F46A0, &ppv) >= 0 )
  {
    if ( (!(*(unsigned int (__fastcall **)(void *, __int64, _BYTE *))(*(_QWORD *)ppv + 48LL))(ppv, 0x40000000LL, v4)
       || sub_180211808((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv, 2))
      && !sub_18038513C((__int64)ppv) )
    {
      v1 = 1;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v1;
}
