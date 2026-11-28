/*
 * XREFs of sub_18026F940 @ 0x18026F940
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802720D8 @ 0x1802720D8 (sub_1802720D8.c)
 *     sub_1802731A4 @ 0x1802731A4 (sub_1802731A4.c)
 *     sub_1802734FC @ 0x1802734FC (sub_1802734FC.c)
 */

__int64 __fastcall sub_18026F940(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  unsigned int v6; // ebx
  __int64 v7; // rbp
  int v8; // edi
  char v9; // bl
  int v10; // eax
  int v11; // r8d

  *a4 = 0LL;
  v6 = 1;
  if ( (a3 & 0x40) != 0 && (unsigned int)SHCORE_190(&unk_1806018F0) != 1 )
  {
    v7 = *(_QWORD *)(a1 + 120);
    if ( v7 )
    {
      v8 = *(_DWORD *)(a1 + 96);
      v9 = sub_1802731A4(a1);
      v10 = sub_1802720D8();
      LOBYTE(v11) = v9;
      return (unsigned int)sub_1802734FC(a1, v10, v11, v8, v7, (__int64)a4);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return v6;
}
