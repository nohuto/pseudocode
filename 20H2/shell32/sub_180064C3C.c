/*
 * XREFs of sub_180064C3C @ 0x180064C3C
 * Callers:
 *     sub_18001E3D4 @ 0x18001E3D4 (sub_18001E3D4.c)
 *     sub_180064D70 @ 0x180064D70 (sub_180064D70.c)
 * Callees:
 *     sub_18011D68C @ 0x18011D68C (sub_18011D68C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall sub_180064C3C(__int64 a1))(_QWORD, __int64, _QWORD, _QWORD)
{
  unsigned int *v1; // rsi
  unsigned int *v3; // rbx
  __int64 (__fastcall *result)(_QWORD, __int64, _QWORD, _QWORD); // rax

  v1 = *(unsigned int **)(a1 + 56);
  v3 = *(unsigned int **)(a1 + 48);
  result = (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))((char *)v1 - (char *)v3);
  if ( (unsigned __int64)((char *)v1 - (char *)v3) >= 0x10 )
  {
    while ( v3 != v1 )
    {
      sub_18011D68C(*v3, *((_QWORD *)v3 + 1));
      v3 += 4;
    }
    *(_QWORD *)(a1 + 56) = *(_QWORD *)(a1 + 48);
    result = (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))qword_1806D9ED8;
    if ( qword_1806D9ED8 )
      return (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))result(0LL, 254LL, 0LL, 0LL);
    result = (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))qword_1806DA790;
    if ( qword_1806DA790 )
      return (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))result(0LL, 254LL, 0LL, 0LL);
  }
  return result;
}
