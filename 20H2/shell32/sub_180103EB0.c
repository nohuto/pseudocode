/*
 * XREFs of sub_180103EB0 @ 0x180103EB0
 * Callers:
 *     sub_18009703C @ 0x18009703C (sub_18009703C.c)
 *     sub_180103D34 @ 0x180103D34 (sub_180103D34.c)
 *     sub_180103DFC @ 0x180103DFC (sub_180103DFC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180103EB0(__int64 a1)
{
  __int64 v2; // rdi
  __int64 (*i)(void); // rax
  __int64 v4; // rsi
  const WCHAR *v5; // rbx
  const WCHAR *v6; // rax

  v2 = 0LL;
  for ( i = *(__int64 (**)(void))(*(_QWORD *)a1 + 280LL); ; i = *(__int64 (**)(void))(*(_QWORD *)v4 + 56LL) )
  {
    v4 = i();
    if ( !v4 )
      break;
    v5 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1806DA488 + 64LL))(qword_1806DA488);
    v6 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 64LL))(v4);
    if ( CompareStringOrdinal(v6, -1, v5, -1, 0) == 2 )
      return a1 + 200;
  }
  return v2;
}
