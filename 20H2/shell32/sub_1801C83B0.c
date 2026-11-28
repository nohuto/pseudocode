/*
 * XREFs of sub_1801C83B0 @ 0x1801C83B0
 * Callers:
 *     sub_1801CD23C @ 0x1801CD23C (sub_1801CD23C.c)
 *     sub_1801CEAE8 @ 0x1801CEAE8 (sub_1801CEAE8.c)
 *     sub_1803AE100 @ 0x1803AE100 (sub_1803AE100.c)
 * Callees:
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_1801C83B0(const void **a1, const void *a2, int a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  OLECHAR *v7; // rcx
  signed int v8; // ebx
  signed int v9; // ebp
  BSTR v10; // rax
  BSTR v11; // r14

  v3 = a3;
  if ( !a2 )
    return a3 != 0 ? 0x80070057 : 0;
  v7 = (OLECHAR *)*a1;
  if ( v7 )
    v8 = SysStringLen(v7);
  else
    v8 = 0;
  v9 = v8 + v3;
  if ( v8 + (int)v3 < v8 )
    return 2147942414LL;
  v10 = SysAllocStringLen(0LL, v9);
  v11 = v10;
  if ( !v10 )
    return 2147942414LL;
  if ( *a1 )
    memcpy(v10, *a1, 2LL * v8);
  memcpy(&v11[v8], a2, 2 * v3);
  v11[v9] = 0;
  SysFreeString((BSTR)*a1);
  result = 0LL;
  *a1 = v11;
  return result;
}
