/*
 * XREFs of sub_1800B44C0 @ 0x1800B44C0
 * Callers:
 *     sub_1800B4490 @ 0x1800B4490 (sub_1800B4490.c)
 * Callees:
 *     sub_180078DD4 @ 0x180078DD4 (sub_180078DD4.c)
 *     sub_1800B453C @ 0x1800B453C (sub_1800B453C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800B44C0(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx

  if ( (*(_DWORD *)(a1 + 800) & 0x20000) == 0 )
  {
    v2 = *(_QWORD *)(a1 + 520);
    v3 = a1;
    v4 = *(_QWORD *)(a1 + 552);
    if ( v2 )
      v3 = v2;
    if ( v4 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 128LL))(v4, v3);
    sub_1800B453C(a1, 0LL);
    if ( *(_DWORD *)(a1 + 656) != 2 )
    {
      sub_180078DD4(a1, 2);
      *(_DWORD *)(a1 + 656) = 2;
    }
  }
}
