/*
 * XREFs of sub_1C0055140 @ 0x1C0055140
 * Callers:
 *     sub_1C0049440 @ 0x1C0049440 (sub_1C0049440.c)
 * Callees:
 *     sub_1C0005E5C @ 0x1C0005E5C (sub_1C0005E5C.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C0041580 @ 0x1C0041580 (sub_1C0041580.c)
 *     sub_1C006B128 @ 0x1C006B128 (sub_1C006B128.c)
 *     sub_1C006B1D8 @ 0x1C006B1D8 (sub_1C006B1D8.c)
 */

__int64 __fastcall sub_1C0055140(_DEVICE_OBJECT *a1, bool *a2)
{
  __int64 v2; // rax
  int v5; // edi
  PVOID PoolWithTag; // rax
  __int64 v8; // rdx
  void *v9; // rsi
  int v10; // edx
  _BYTE v11[8]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v12; // [rsp+38h] [rbp-40h] BYREF
  int v13; // [rsp+48h] [rbp-30h]

  *a2 = 1;
  v2 = *((_QWORD *)a1 + 8);
  if ( !v2 || *(_DWORD *)v2 != 1114202960 || *(_QWORD *)(v2 + 144) )
    return 3221225485LL;
  v11[0] = 0;
  v5 = sub_1C0041580(a1, 8u, 3, v11);
  if ( v5 < 0 || !v11[0] )
    return (unsigned int)v5;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C006B128(PoolWithTag, v8, 8LL, 3LL);
    v13 = 0;
    v12 = 0LL;
    v5 = sub_1C006B1D8(a1, v9, 64LL, &v12, 20);
    if ( v5 >= 0 )
    {
      if ( WORD6(v12) )
      {
        if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
        {
          LOBYTE(v10) = 3;
          sub_1C0005E5C(*(_QWORD *)(*((_QWORD *)a1 + 8) + 864LL), v10, 4, 18, (__int64)&unk_1C0029B68);
        }
      }
      else
      {
        *a2 = v13 != 1;
      }
    }
    ExFreePoolWithTag(v9, 0x42696350u);
    return (unsigned int)v5;
  }
  return 3221225626LL;
}
