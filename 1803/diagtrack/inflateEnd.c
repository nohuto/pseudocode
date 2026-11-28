/*
 * XREFs of inflateEnd @ 0x180189E70
 * Callers:
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C3CD8 (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800C3D30 (--4-$unique_ptr@VInflateStream@@U-$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV0.c)
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x1800C7630 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 *     inflateInit2_ @ 0x180189EC8 (inflateInit2_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     inflate_blocks_free @ 0x18018C508 (inflate_blocks_free.c)
 */

__int64 __fastcall inflateEnd(_QWORD *a1)
{
  __int64 v2; // rdx
  void (__fastcall *v3)(_QWORD, __int64); // rax
  __int64 v4; // rcx

  if ( !a1 )
    return 4294967294LL;
  v2 = a1[5];
  if ( !v2 )
    return 4294967294LL;
  v3 = (void (__fastcall *)(_QWORD, __int64))a1[7];
  if ( !v3 )
    return 4294967294LL;
  v4 = *(_QWORD *)(v2 + 24);
  if ( v4 )
  {
    inflate_blocks_free(v4, a1);
    v2 = a1[5];
    v3 = (void (__fastcall *)(_QWORD, __int64))a1[7];
  }
  v3(a1[8], v2);
  a1[5] = 0LL;
  return 0LL;
}
