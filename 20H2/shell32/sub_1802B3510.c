/*
 * XREFs of sub_1802B3510 @ 0x1802B3510
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027648C @ 0x18027648C (sub_18027648C.c)
 */

__int64 __fastcall sub_1802B3510(__int64 a1, _WORD *a2, int a3, _DWORD *a4, _DWORD *a5)
{
  int v7; // ebp
  WCHAR pszStr1[12]; // [rsp+20h] [rbp-48h] BYREF

  v7 = 0;
  if ( !a2
    || !a3
    || (*a2 = 0, v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 120LL))(*(_QWORD *)(a1 + 24)),
                 v7 >= 0) )
  {
    if ( a4 )
    {
      *a4 = 1;
      if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 360LL))(*(_QWORD *)(a1 + 24))
        || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 392LL))(*(_QWORD *)(a1 + 24))
        && !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 424LL))(*(_QWORD *)(a1 + 24)) )
      {
        *a4 = 0;
      }
      if ( !*a4
        && (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 392LL))(*(_QWORD *)(a1 + 24))
        && (*(unsigned int (__fastcall **)(_QWORD, WCHAR *, __int64))(**(_QWORD **)(a1 + 24) + 160LL))(
             *(_QWORD *)(a1 + 24),
             pszStr1,
             10LL)
        && StrCmpICW(pszStr1, L"CDFS") )
      {
        *a4 = 1;
      }
    }
    if ( a5 )
      *a5 = sub_18027648C(*(_QWORD *)(a1 + 24));
  }
  return (unsigned int)v7;
}
