/*
 * XREFs of sub_18002FCC0 @ 0x18002FCC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void *__fastcall sub_18002FCC0(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  void *result; // rax
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int16 v4; // [rsp+20h] [rbp-40h] BYREF
  __int128 v5; // [rsp+22h] [rbp-3Eh]
  _BYTE v6[34]; // [rsp+32h] [rbp-2Eh]
  __int16 v7; // [rsp+54h] [rbp-Ch]
  __int16 v8; // [rsp+56h] [rbp-Ah]
  __int64 v9; // [rsp+70h] [rbp+10h] BYREF

  result = (void *)(**a1)(a1, &unk_1805FFB28, &v9);
  if ( (int)result >= 0 )
  {
    v2 = *((_QWORD *)off_1806D3008 + 7);
    if ( v2 )
    {
      v4 = 56;
      *(_OWORD *)&v6[16] = 0LL;
      v5 = 0LL;
      v7 = 0;
      *(_QWORD *)v6 = 0LL;
      v8 = 0;
      *(_QWORD *)&v6[26] = 0x300020000LL;
      BYTE2(v5) = 1;
      *(_OWORD *)&v6[6] = xmmword_1806080D0;
      WORD2(v5) = 3;
      EtwLogTraceEvent(v2, &v4);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 40LL))(v9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    result = off_1806D3008;
    v3 = *((_QWORD *)off_1806D3008 + 7);
    if ( v3 )
    {
      v4 = 56;
      *(_OWORD *)&v6[16] = 0LL;
      v5 = 0LL;
      v7 = 0;
      *(_QWORD *)v6 = 0LL;
      v8 = 0;
      *(_QWORD *)&v6[26] = 0x300020000LL;
      BYTE2(v5) = 2;
      *(_OWORD *)&v6[6] = xmmword_1806080D0;
      WORD2(v5) = 3;
      return (void *)EtwLogTraceEvent(v3, &v4);
    }
  }
  return result;
}
