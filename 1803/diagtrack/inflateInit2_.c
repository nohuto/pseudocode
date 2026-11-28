/*
 * XREFs of inflateInit2_ @ 0x180189EC8
 * Callers:
 *     ??0InflateStream@@QEAA@XZ @ 0x1800C3C00 (--0InflateStream@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     inflateEnd @ 0x180189E70 (inflateEnd.c)
 *     inflateReset @ 0x180189FA0 (inflateReset.c)
 *     inflate_blocks_new @ 0x18018C564 (inflate_blocks_new.c)
 */

__int64 __fastcall inflateInit2_(_QWORD *a1)
{
  __int64 (__fastcall *v3)(); // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 (__fastcall *v6)(_QWORD, _QWORD, _QWORD); // rdx
  __int64 v7; // rax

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
    a1[7] = &zcfree;
  v5 = ((__int64 (__fastcall *)(__int64, __int64, __int64))v3)(v4, 1LL, 32LL);
  a1[5] = v5;
  if ( !v5 )
    return 4294967292LL;
  *(_QWORD *)(v5 + 24) = 0LL;
  v6 = 0LL;
  *(_DWORD *)(a1[5] + 12LL) = 0;
  *(_DWORD *)(a1[5] + 12LL) = 1;
  *(_DWORD *)(a1[5] + 16LL) = 15;
  if ( !*(_DWORD *)(a1[5] + 12LL) )
    v6 = adler32;
  v7 = inflate_blocks_new(a1, v6, 0x8000LL);
  *(_QWORD *)(a1[5] + 24LL) = v7;
  if ( !v7 )
  {
    inflateEnd(a1);
    return 4294967292LL;
  }
  inflateReset(a1);
  return 0LL;
}
