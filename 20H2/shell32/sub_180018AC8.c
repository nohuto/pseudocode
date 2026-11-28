/*
 * XREFs of sub_180018AC8 @ 0x180018AC8
 * Callers:
 *     sub_180018960 @ 0x180018960 (sub_180018960.c)
 *     sub_18042DB70 @ 0x18042DB70 (sub_18042DB70.c)
 * Callees:
 *     sub_18006B450 @ 0x18006B450 (sub_18006B450.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_180018AC8(__int64 a1)
{
  _QWORD *result; // rax
  unsigned int v3; // edi
  unsigned int i; // ebx
  _QWORD *v5; // r14

  result = *(_QWORD **)(a1 + 160);
  if ( result )
    v3 = *(_DWORD *)result;
  else
    v3 = 0;
  for ( i = 0; i < v3; ++i )
  {
    result = (_QWORD *)sub_1800A0920(*(_QWORD *)(a1 + 160), i);
    v5 = result;
    if ( *result )
    {
      result = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*result + 56LL))(*result);
      if ( (_DWORD)result )
        result = (_QWORD *)sub_18006B450(v5, 0LL);
    }
  }
  return result;
}
