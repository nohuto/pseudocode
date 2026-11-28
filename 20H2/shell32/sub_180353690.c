/*
 * XREFs of sub_180353690 @ 0x180353690
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803535FC @ 0x1803535FC (sub_1803535FC.c)
 */

__int64 __fastcall sub_180353690(_QWORD *a1, WCHAR *a2, UINT a3)
{
  const WCHAR *v6; // rcx
  __int64 v7; // rax

  if ( !(*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 368LL))(a1) && sub_18004640C((__int64)a1) )
  {
    v6 = *(const WCHAR **)(a1[72] + 176LL);
    if ( v6 )
    {
      if ( SHLoadIndirectString(v6, a2, a3, 0LL) >= 0 )
        return 0LL;
      *a2 = 0;
    }
  }
  v7 = a1[72];
  if ( !v7 || *(_DWORD *)(v7 + 36) != 16 || !(unsigned int)sub_1803535FC((__int64)a1, a2, a3) )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*a1 + 368LL))(a1) )
      LoadStringW(hInstance, 0x2403u, a2, a3);
    else
      (*(void (__fastcall **)(_QWORD *, WCHAR *, _QWORD))(*a1 + 168LL))(a1, a2, a3);
  }
  return 0LL;
}
