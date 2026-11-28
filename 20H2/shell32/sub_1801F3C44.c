/*
 * XREFs of sub_1801F3C44 @ 0x1801F3C44
 * Callers:
 *     sub_1801E78F0 @ 0x1801E78F0 (sub_1801E78F0.c)
 *     sub_18034C36C @ 0x18034C36C (sub_18034C36C.c)
 *     sub_18034FE80 @ 0x18034FE80 (sub_18034FE80.c)
 *     sub_180412828 @ 0x180412828 (sub_180412828.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801F3C44(__int64 a1, const wchar_t *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a2 || !*a2 )
    a2 = L"(null)";
  *(_QWORD *)(a1 + 8) = a2;
  *(_DWORD *)a1 = 2;
  return result;
}
