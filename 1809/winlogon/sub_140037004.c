/*
 * XREFs of sub_140037004 @ 0x140037004
 * Callers:
 *     sub_1400372D0 @ 0x1400372D0 (sub_1400372D0.c)
 * Callees:
 *     sub_140033C34 @ 0x140033C34 (sub_140033C34.c)
 *     sub_14003753C @ 0x14003753C (sub_14003753C.c)
 *     sub_140053084 @ 0x140053084 (sub_140053084.c)
 *     sub_140055BA8 @ 0x140055BA8 (sub_140055BA8.c)
 */

__int64 __fastcall sub_140037004(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  if ( !a3 )
    return 87LL;
  if ( *(_QWORD *)a1 )
    return 1359LL;
  v6 = sub_140033C34(0x2008uLL);
  if ( v6 )
  {
    v7 = v6 + 1;
    *v6 = 512LL;
    sub_140053084(v6 + 1, 16LL, 512LL, sub_140036E10);
  }
  else
  {
    v7 = 0LL;
  }
  *(_QWORD *)a1 = v7;
  if ( !v7 )
    return 8LL;
  sub_140055BA8(v7, -2147483646LL);
  sub_14003753C(*(_QWORD *)a1 + 8LL, a3);
  *(_DWORD *)(a1 + 8) = 0;
  return 0LL;
}
