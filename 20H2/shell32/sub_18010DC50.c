/*
 * XREFs of sub_18010DC50 @ 0x18010DC50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_18010DC50(__int64 a1, const WCHAR *a2)
{
  BOOL v4; // ebx
  HKEY v5; // rax
  HKEY v6; // rsi

  v4 = 0;
  v5 = (HKEY)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 72LL))(a1, 0LL);
  v6 = v5;
  if ( v5 )
  {
    v4 = SHDeleteKeyW(v5, a2) == 0;
    (*(void (__fastcall **)(__int64, HKEY))(*(_QWORD *)a1 + 64LL))(a1, v6);
  }
  return v4;
}
