/*
 * XREFs of sub_1801C1310 @ 0x1801C1310
 * Callers:
 *     sub_1801C1490 @ 0x1801C1490 (sub_1801C1490.c)
 *     sub_1801C2500 @ 0x1801C2500 (sub_1801C2500.c)
 * Callees:
 *     sub_1800E97CC @ 0x1800E97CC (sub_1800E97CC.c)
 *     sub_1800E981C @ 0x1800E981C (sub_1800E981C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BE41C @ 0x1801BE41C (sub_1801BE41C.c)
 *     sub_1801C1174 @ 0x1801C1174 (sub_1801C1174.c)
 */

__int64 __fastcall sub_1801C1310(__int64 a1, PROPVARIANT *a2)
{
  unsigned int v3; // ebx
  __int128 v6; // [rsp+20h] [rbp-48h] BYREF
  __int128 v7; // [rsp+30h] [rbp-38h] BYREF
  __int128 prgft; // [rsp+40h] [rbp-28h] BYREF

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v3 = 1;
  if ( (int)sub_1801C1174(a1, (LPARAM)&v6, (__int64)&v7, 0LL) >= 0 )
  {
    if ( !(unsigned int)sub_1801BE41C(&v6, &v7) )
      return (unsigned int)sub_1800E97CC((__int64)&v6, 512, 257, (__int16 *)a2);
    if ( (int)sub_1800E981C(&v6, 514LL, &prgft, 0x101u) >= 0
      && (int)sub_1800E981C(&v7, 514LL, (__int128 *)((char *)&prgft + 8), 0x101u) >= 0 )
    {
      return (unsigned int)InitPropVariantFromFileTimeVector((const FILETIME *)&prgft, 2u, a2);
    }
  }
  return v3;
}
