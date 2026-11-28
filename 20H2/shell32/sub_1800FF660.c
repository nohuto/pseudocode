/*
 * XREFs of sub_1800FF660 @ 0x1800FF660
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     sub_1800A41B8 @ 0x1800A41B8 (sub_1800A41B8.c)
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     sub_1800EE0A4 @ 0x1800EE0A4 (sub_1800EE0A4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_1800FF660(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6))(__int64, _QWORD, __int64, __int64)
{
  __int64 v6; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, __int64, __int64); // rax
  DWORD TickCount; // eax
  unsigned int v14; // ecx

  v6 = 0LL;
  if ( !a6 )
    return sub_1800C5678(a1, a2, a3, a4);
  switch ( a2 )
  {
    case 2u:
      sub_1800A41B8(a1, (__int64)sub_1800FF660, 0LL);
      goto LABEL_11;
    case 5u:
      goto LABEL_16;
    case 6u:
      if ( (_WORD)a3 )
        goto LABEL_11;
      goto LABEL_16;
    case 0x47u:
      TickCount = GetTickCount();
      v14 = TickCount - dword_1806DB954;
      dword_1806DB954 = TickCount;
      if ( v14 > 0x64 && (*(_BYTE *)(a4 + 32) & 4) == 0 && IsWindowVisible(*(HWND *)(a6 + 1280)) )
        SetWindowPos(*(HWND *)(a6 + 1280), 0LL, 0, 0, 0, 0, 0x13u);
      goto LABEL_11;
  }
  if ( a2 != 134 )
  {
    if ( a2 != 513 && a2 != 516 && a2 != 519 && a2 != 534 )
      goto LABEL_11;
LABEL_16:
    sub_1800EE0A4(a6);
    goto LABEL_11;
  }
  if ( *(_DWORD *)(a6 + 1368) )
    return 0LL;
LABEL_11:
  v11 = qword_1806D5A30;
  if ( qword_1806D5A30 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
  {
    sub_18008B168((FARPROC *)&qword_1806D5A30, (const CHAR *)0x19D);
    v11 = qword_1806D5A30;
  }
  if ( v11 )
    return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))v11(a1, a2, a3, a4);
  return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))v6;
}
