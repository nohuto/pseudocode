/*
 * XREFs of MapPropKeyToColumn @ 0x18047D64C
 * Callers:
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18028CF00 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180098E00 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MapPropKeyToColumn(__int64 a1)
{
  unsigned int i; // ebx
  _BYTE v4[24]; // [rsp+20h] [rbp-28h] BYREF

  for ( i = 0; (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a1 + 152LL))(a1, i, v4) >= 0; ++i )
  {
    if ( (unsigned int)operator==((__int64)v4, (__int64)&PKEY_Size) )
      return i;
  }
  return 0xFFFFFFFFLL;
}
