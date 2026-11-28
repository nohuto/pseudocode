/*
 * XREFs of PmEnumerateOverlaps @ 0x1C0002DB8
 * Callers:
 *     ?PartitionIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0003560 (-PartitionIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     PartitionIoctlVerify @ 0x1C000DD68 (PartitionIoctlVerify.c)
 *     PartitionIoctlDsm @ 0x1C001D4AC (PartitionIoctlDsm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BB10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PmEnumerateOverlaps(
        _QWORD **a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 (__fastcall *a4)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64),
        __int64 a5)
{
  _QWORD *v5; // rsi
  _QWORD *v10; // r14
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // rbp
  __int64 result; // rax
  unsigned __int64 v16; // rax
  __int64 v17; // rbp
  unsigned __int64 v18; // rsi

  v5 = *a1;
  if ( *a1 != a1 )
  {
    while ( 1 )
    {
      v10 = v5;
      v5 = (_QWORD *)*v5;
      v11 = v10[2];
      if ( v11 > a2 )
      {
        v16 = v11 - a2;
        if ( v16 >= a3 )
          goto LABEL_17;
        v17 = (unsigned int)v16;
        result = a4(1LL, 0LL, (unsigned int)v16, a2, a5);
        if ( (int)result < 0 )
          return result;
        a3 -= v17;
        a2 += v17;
      }
      if ( !a3 )
        return a4(4LL, 0LL, a3, a2, a5);
      v12 = v10[2];
      if ( v12 > a2 )
        goto LABEL_10;
      v13 = v10[4];
      if ( a2 - v12 < v13 )
        break;
LABEL_16:
      if ( v5 == a1 )
        goto LABEL_17;
    }
    v14 = v13 - (a2 - v12);
    if ( v14 >= a3 )
      v14 = a3;
    result = a4(2LL, v10, v14, a2, a5);
    if ( (int)result < 0 )
      return result;
    a3 -= v14;
    a2 += v14;
LABEL_10:
    if ( !a3 )
      return a4(4LL, 0LL, a3, a2, a5);
    goto LABEL_16;
  }
LABEL_17:
  if ( !a3 )
    return a4(4LL, 0LL, a3, a2, a5);
  v18 = a3;
  result = a4(3LL, 0LL, a3, a2, a5);
  if ( (int)result >= 0 )
  {
    a3 = 0LL;
    a2 += v18;
    return a4(4LL, 0LL, a3, a2, a5);
  }
  return result;
}
