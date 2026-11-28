/*
 * XREFs of sub_18000BDD0 @ 0x18000BDD0
 * Callers:
 *     sub_18000B89C @ 0x18000B89C (sub_18000B89C.c)
 *     sub_1802850E0 @ 0x1802850E0 (sub_1802850E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000BDD0(__int64 a1, char a2)
{
  unsigned int v3; // ecx

  if ( (*(_DWORD *)(a1 + 88) & 0x200) != 0 )
    return 1;
  if ( (*(_BYTE *)(a1 + 88) & 0x60) == 0 )
    return (*(_BYTE *)(a1 + 88) & 0x18) != 0;
  v3 = 0;
  if ( a2 )
    return (*(int (__fastcall **)(_QWORD, __int64, const WCHAR *))(**(_QWORD **)(a1 + 80) + 48LL))(
             *(_QWORD *)(a1 + 80),
             17760256LL,
             L"AllowSilentDefaultTakeOver") >= 0;
  return v3;
}
