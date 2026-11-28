/*
 * XREFs of sub_180064D70 @ 0x180064D70
 * Callers:
 *     sub_18013EA20 @ 0x18013EA20 (sub_18013EA20.c)
 * Callees:
 *     sub_180064C3C @ 0x180064C3C (sub_180064C3C.c)
 *     sub_180065050 @ 0x180065050 (sub_180065050.c)
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 *     sub_18011D68C @ 0x18011D68C (sub_18011D68C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C3970 @ 0x1801C3970 (sub_1801C3970.c)
 *     sub_1801C4598 @ 0x1801C4598 (sub_1801C4598.c)
 */

__int64 (__fastcall *sub_180064D70())(_QWORD, __int64, _QWORD, _QWORD)
{
  unsigned int *v0; // rdi
  unsigned int *v1; // rbx
  __int64 (__fastcall *result)(_QWORD, __int64, _QWORD, _QWORD); // rax
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rcx

  if ( byte_1806D6848 )
    goto LABEL_2;
  v3 = (int)qword_1806D9EA8;
  if ( qword_1806D9EA8 )
    v3 = (unsigned __int8)qword_1806D9EA8();
  if ( v3 )
  {
LABEL_2:
    v0 = (unsigned int *)*((_QWORD *)&xmmword_1806D7738 + 1);
    v1 = (unsigned int *)xmmword_1806D7738;
    result = (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))(*((_QWORD *)&xmmword_1806D7738 + 1)
                                                                     - xmmword_1806D7738);
    byte_1806D7708 = 0;
    if ( *((_QWORD *)&xmmword_1806D7738 + 1) - (_QWORD)xmmword_1806D7738 >= 0x10uLL )
    {
      while ( v1 != v0 )
      {
        sub_18011D68C(*v1, *((_QWORD *)v1 + 1));
        v1 += 4;
      }
      *((_QWORD *)&xmmword_1806D7738 + 1) = xmmword_1806D7738;
      result = (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))qword_1806D9ED8;
      if ( qword_1806D9ED8 )
        return (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))result(0LL, 254LL, 0LL, 0LL);
      result = (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))qword_1806DA790;
      if ( qword_1806DA790 )
        return (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))result(0LL, 254LL, 0LL, 0LL);
    }
  }
  else
  {
    byte_1806D7708 = 0;
    sub_180065050(&pti, 0LL);
    byte_1806D7708 = 0;
    result = sub_180064C3C((__int64)&byte_1806D7708);
    v7 = *((_QWORD *)&xmmword_1806D7768 + 1);
    *((_QWORD *)&xmmword_1806D7768 + 1) = 0LL;
    if ( v7 )
      result = (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))sub_1800BB90C(v7, v4, v5, v6);
    v8 = *((_QWORD *)&xmmword_1806D7748 + 1);
    *((_QWORD *)&xmmword_1806D7748 + 1) = 0LL;
    if ( v8 )
      result = (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))sub_1800BB90C(v8, v4, v5, v6);
    if ( *((_QWORD *)&xmmword_1806D7728 + 1) )
      result = (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))sub_1801C4598();
    if ( (_QWORD)xmmword_1806D7728 )
      result = (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))sub_1801C4598();
    if ( pti )
      return (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))sub_1801C3970(pti);
  }
  return result;
}
