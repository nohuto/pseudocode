/*
 * XREFs of sub_180560AF0 @ 0x180560AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180560AF0(int (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  sub_18001D3AC(&v3);
  if ( (**a1)(a1, &unk_18060B6C8, &v3) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  return sub_18001D3AC(&v3);
}
