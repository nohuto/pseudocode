/*
 * XREFs of sub_180070514 @ 0x180070514
 * Callers:
 *     sub_18006F480 @ 0x18006F480 (sub_18006F480.c)
 *     sub_1801085E0 @ 0x1801085E0 (sub_1801085E0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180070514(__int64 a1)
{
  __int64 v1; // rdi
  IUnknown *v3; // r9
  __int64 result; // rax
  __int64 v5; // rcx

  v1 = a1 + 208;
  v3 = *(IUnknown **)(a1 + 208);
  if ( v3 )
  {
    ConnectToConnectionPoint((IUnknown *)(a1 + 40), &riidEvent, 0, v3, (DWORD *)(a1 + 216), 0LL);
    result = sub_180071A98(v1);
  }
  v5 = *(_QWORD *)(a1 + 256);
  *(_QWORD *)(a1 + 256) = 0LL;
  if ( v5 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return result;
}
