/*
 * XREFs of sub_1804280B0 @ 0x1804280B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180427420 @ 0x180427420 (sub_180427420.c)
 */

char __fastcall sub_1804280B0(int a1, __int64 a2, _BYTE *a3)
{
  int *Value; // rax
  __int64 v6; // r8

  Value = (int *)TlsGetValue(dword_1806D9F2C);
  if ( Value )
    LOBYTE(Value) = sub_180427420(Value, a1, v6, a3);
  return (char)Value;
}
