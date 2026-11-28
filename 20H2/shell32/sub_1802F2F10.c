/*
 * XREFs of sub_1802F2F10 @ 0x1802F2F10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F0D50 @ 0x1802F0D50 (sub_1802F0D50.c)
 *     sub_1802F2E00 @ 0x1802F2E00 (sub_1802F2E00.c)
 */

__int64 __fastcall sub_1802F2F10(__int64 a1, const IID *a2, void **a3)
{
  __int64 v4; // rax
  __int64 result; // rax

  v4 = *(_QWORD *)&a2->Data1 - 0x4AD31760FCA2857DLL;
  if ( *(_QWORD *)&a2->Data1 == 0x4AD31760FCA2857DLL )
    v4 = *(_QWORD *)a2->Data4 + 0x154503FD49369C74LL;
  if ( v4 )
    return sub_1802F2E00(a1, a2, a3);
  if ( !*(_QWORD *)(a1 + 88) )
    return sub_1802F2E00(a1, a2, a3);
  result = sub_1802F0D50(a1, a3);
  if ( (int)result < 0 )
    return sub_1802F2E00(a1, a2, a3);
  return result;
}
