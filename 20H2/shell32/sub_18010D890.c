/*
 * XREFs of sub_18010D890 @ 0x18010D890
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 */

int __fastcall sub_18010D890(__int64 a1)
{
  HWND v2; // rcx
  __int64 v3; // rcx
  int result; // eax

  if ( (qword_1806DA480 & 4) != 0 )
    result = sub_1802019B4(a1, &unk_1806217A0, *(unsigned int *)(a1 + 116));
  v2 = *(HWND *)(a1 + 104);
  *(_DWORD *)(a1 + 92) = 1;
  if ( v2 )
    result = PostMessageW(v2, *(_DWORD *)(a1 + 112), 0LL, 0LL);
  v3 = *(_QWORD *)(a1 + 96);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, *(unsigned int *)(a1 + 116));
  return result;
}
