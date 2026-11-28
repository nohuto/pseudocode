/*
 * XREFs of sub_1800255C0 @ 0x1800255C0
 * Callers:
 *     sub_1800255A0 @ 0x1800255A0 (sub_1800255A0.c)
 * Callees:
 *     sub_180006B68 @ 0x180006B68 (sub_180006B68.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

__int64 __fastcall sub_1800255C0(__int64 a1, IUnknown *a2)
{
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rbx

  if ( *(_DWORD *)(a1 + 56) )
    return 2147680512LL;
  v3 = a1 - 24;
  v4 = sub_180040F50(0x238uLL);
  v5 = v4;
  if ( v4 )
  {
    *(_QWORD *)(v4 + 16) = v3;
    *(_QWORD *)v4 = off_18058AA10;
    *(_DWORD *)(v4 + 24) = 1;
    *(_DWORD *)(v4 + 560) = 1;
    IUnknown_Set((IUnknown **)(v4 + 8), a2);
  }
  else
  {
    v5 = 0LL;
  }
  return sub_180006B68(v3, v5);
}
