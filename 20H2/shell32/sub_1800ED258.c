/*
 * XREFs of sub_1800ED258 @ 0x1800ED258
 * Callers:
 *     sub_1800ECE1C @ 0x1800ECE1C (sub_1800ECE1C.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     sub_1800E9FE4 @ 0x1800E9FE4 (sub_1800E9FE4.c)
 *     sub_1800ED350 @ 0x1800ED350 (sub_1800ED350.c)
 *     sub_1800EE0A4 @ 0x1800EE0A4 (sub_1800EE0A4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_1800ED258(__int64 a1, __int64 a2, __int64 a3))(__int64, _QWORD, __int64, __int64)
{
  unsigned int v4; // ebx
  __int64 v5; // rbp
  __int64 v8; // rax
  int v9; // ecx
  __int64 (__fastcall *v10)(__int64, __int64, __int64, __int64); // rax
  __int64 v11; // rbp

  v4 = 0;
  v5 = 0LL;
  SysFreeString(*(BSTR *)(a1 + 1384));
  *(_QWORD *)(a1 + 1384) = 0LL;
  if ( a2 == 9 )
    return 0LL;
  v8 = *(_QWORD *)(a1 + 72);
  if ( v8 && *(_DWORD *)(v8 + 24) )
    return sub_1800C5678(*(_QWORD *)(a1 + 1128), 0x102u, a2, a3);
  if ( (unsigned __int16)a2 <= 0x1Bu && (v9 = 134226944, _bittest(&v9, a2)) || (_WORD)a2 == 127 )
  {
    sub_1800E9FE4(a1);
    sub_1800EE0A4(a1);
  }
  else
  {
    v10 = qword_1806D5A30;
    v11 = *(_QWORD *)(a1 + 1128);
    if ( qword_1806D5A30 == (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))-1LL )
    {
      sub_18008B168((FARPROC *)&qword_1806D5A30, (const CHAR *)0x19D);
      v10 = qword_1806D5A30;
    }
    if ( v10 )
      v5 = v10(v11, 258LL, a2, a3);
    else
      v5 = 0LL;
    if ( (_WORD)a2 != 3 )
    {
      LOBYTE(v4) = (_WORD)a2 != 8;
      sub_1800ED350(a1, v4);
    }
  }
  return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))v5;
}
