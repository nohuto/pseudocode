/*
 * XREFs of sub_1C00052CC @ 0x1C00052CC
 * Callers:
 *     sub_1C0040900 @ 0x1C0040900 (sub_1C0040900.c)
 *     sub_1C0061730 @ 0x1C0061730 (sub_1C0061730.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C0027180 @ 0x1C0027180 (sub_1C0027180.c)
 *     sub_1C006E5BC @ 0x1C006E5BC (sub_1C006E5BC.c)
 *     sub_1C006E5E8 @ 0x1C006E5E8 (sub_1C006E5E8.c)
 *     sub_1C006E618 @ 0x1C006E618 (sub_1C006E618.c)
 */

void __fastcall sub_1C00052CC(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // r8
  KIRQL v5; // al
  bool v6; // zf
  KIRQL v7; // si
  _BYTE OutputBuffer[8]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  __int128 v11; // [rsp+48h] [rbp-18h] BYREF

  v10 = 0LL;
  v9 = 0LL;
  v2 = *(_QWORD *)(a1 + 144);
  OutputBuffer[0] = 0;
  v11 = 0LL;
  if ( v2 )
  {
    while ( ZwPowerInformation(QueryPotentialDripsConstraint, *(PVOID *)(v2 + 280), 0x150u, OutputBuffer, 1u) >= 0 )
    {
      if ( OutputBuffer[0] )
      {
        v3 = *(_QWORD *)(a1 + 144);
        *((_QWORD *)&v11 + 1) = 0LL;
        v4 = *(_QWORD *)(a1 + 128);
        *(_QWORD *)&v11 = *(_QWORD *)(v3 + 280);
        if ( (int)sub_1C006E5E8(v11, &v11, v4, &v9) >= 0 && (int)sub_1C006E5BC(v9, &v10) >= 0 )
        {
          v9 = 0LL;
          v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1808));
          v6 = *(_BYTE *)(a1 + 1816) == 0;
          v7 = v5;
          *(_QWORD *)(a1 + 1824) = v10;
          if ( !v6 )
            sub_1C0027180();
          KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1808), v7);
        }
        break;
      }
      v2 = *(_QWORD *)(v2 + 104);
      if ( !v2 )
        break;
    }
    if ( v9 )
      sub_1C006E618();
  }
}
