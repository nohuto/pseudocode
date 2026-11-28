/*
 * XREFs of sub_1804F0830 @ 0x1804F0830
 * Callers:
 *     sub_1804F13B0 @ 0x1804F13B0 (sub_1804F13B0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1804F0830(__int64 a1)
{
  void *v2; // rcx
  int v3; // edi
  __int64 v4; // rcx

  *(_QWORD *)a1 = off_1805CE340;
  *(_QWORD *)(a1 + 8) = off_1805CE320;
  *(_QWORD *)(a1 + 16) = off_1805CE488;
  sub_180071A98((__int64 *)(a1 + 56));
  sub_1800444F8((__int64 *)(a1 + 80));
  v2 = *(void **)(a1 + 96);
  if ( v2 )
  {
    v3 = 0;
    if ( *(int *)(a1 + 88) > 0 )
    {
      do
        sub_180071A98((__int64 *)(*(_QWORD *)(a1 + 96) + 8LL * v3++));
      while ( v3 < *(_DWORD *)(a1 + 88) );
      v2 = *(void **)(a1 + 96);
    }
    CoTaskMemFree(v2);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  v4 = *(_QWORD *)(a1 + 64);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 152LL))(v4, 1LL);
    sub_1800444F8((__int64 *)(a1 + 64));
  }
}
