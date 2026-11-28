/*
 * XREFs of inflateInit3_ @ 0x1801E97C0
 * Callers:
 *     ??0InflateStream@@QEAA@XZ @ 0x18005E8B4 (--0InflateStream@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     inflateReset2 @ 0x1801E98F8 (inflateReset2.c)
 */

__int64 __fastcall inflateInit3_(_QWORD *a1)
{
  __int64 (__fastcall *v3)(); // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdi
  unsigned int v7; // esi

  if ( !a1 )
    return 4294967294LL;
  a1[4] = 0LL;
  v3 = (__int64 (__fastcall *)())a1[6];
  if ( v3 )
  {
    v4 = a1[8];
  }
  else
  {
    a1[8] = 0LL;
    v3 = zcalloc;
    a1[6] = zcalloc;
    v4 = 0LL;
  }
  if ( !a1[7] )
    a1[7] = zcfree;
  v5 = ((__int64 (__fastcall *)(__int64, __int64, __int64))v3)(v4, 1LL, 7144LL);
  v6 = v5;
  if ( !v5 )
    return 4294967292LL;
  *(_DWORD *)(v5 + 7140) = 0;
  a1[5] = v5;
  *(_QWORD *)(v5 + 56) = 0LL;
  v7 = inflateReset2(a1);
  if ( v7 )
  {
    ((void (__fastcall *)(_QWORD, __int64))a1[7])(a1[8], v6);
    a1[5] = 0LL;
  }
  return v7;
}
