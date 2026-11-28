/*
 * XREFs of sub_140050AF0 @ 0x140050AF0
 * Callers:
 *     sub_140050BC0 @ 0x140050BC0 (sub_140050BC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_140050F7C @ 0x140050F7C (sub_140050F7C.c)
 *     sub_140051174 @ 0x140051174 (sub_140051174.c)
 */

__int64 (__fastcall *__fastcall sub_140050AF0(__int64 a1, _BYTE *a2, __int64 a3))(_QWORD, _QWORD)
{
  char v3; // bp
  __int64 v6; // rsi
  _QWORD *v7; // rbx
  __int64 v8; // rbx
  char v9; // al
  __int64 (__fastcall *result)(_QWORD, _QWORD); // rax

  v3 = 0;
  *a2 = 0;
  v6 = a1;
  if ( qword_1400AA0B8 )
    v7 = (_QWORD *)sub_140050F7C(a1, 0LL);
  else
    v7 = 0LL;
  if ( v7 && *v7 )
  {
    *a2 = 0;
    if ( (unsigned __int8)sub_140051174(v6, *v7, a2, a3) )
      *(_QWORD *)(v6 + 64) = a2;
    v8 = *v7;
    do
    {
      v9 = (***(__int64 (__fastcall ****)(_QWORD, __int64))(v8 + 8))(*(_QWORD *)(v8 + 8), v6);
      v8 = *(_QWORD *)(v8 + 16);
      v3 |= v9;
    }
    while ( v8 );
  }
  result = qword_1400AB228;
  if ( qword_1400AB228 )
  {
    LOBYTE(a1) = v3;
    return (__int64 (__fastcall *)(_QWORD, _QWORD))qword_1400AB228(a1, v6);
  }
  return result;
}
