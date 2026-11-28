/*
 * XREFs of sub_180361D50 @ 0x180361D50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     sub_1801CC0E8 @ 0x1801CC0E8 (sub_1801CC0E8.c)
 */

__int64 __fastcall sub_180361D50(__int64 a1, _DWORD *a2)
{
  size_t v4; // r8
  __int64 result; // rax
  __int64 v6; // r9
  const char *v7; // rax
  const char *v8; // rdx
  __int64 v9; // r8
  unsigned int v10[4]; // [rsp+30h] [rbp-98h] BYREF
  _QWORD v11[14]; // [rsp+40h] [rbp-88h] BYREF

  memset((char *)v11 + 4, 0, 0x64uLL);
  v4 = 104LL;
  if ( *a2 <= 0x68u )
    v4 = (unsigned int)*a2;
  memcpy(v11, a2, v4);
  LODWORD(v11[0]) = 104;
  result = sub_1801CC0E8((__int64)v11, (__int64)&off_1805D61A0, v10);
  if ( (int)result >= 0 )
  {
    v6 = HIDWORD(v11[0]);
    LODWORD(v6) = HIDWORD(v11[0]) & 0xFFFFBFFF;
    if ( !v10[0] )
      return 2147942487LL;
    if ( v10[0] > 4 )
    {
      switch ( v10[0] )
      {
        case 5u:
          v7 = "delete";
          return SHInvokeCommandOnContextMenu(v11[1], 0LL, *(_QWORD *)(a1 + 32), v6, v7);
        case 6u:
          v7 = "rename";
          return SHInvokeCommandOnContextMenu(v11[1], 0LL, *(_QWORD *)(a1 + 32), v6, v7);
        case 7u:
          v7 = "properties";
          return SHInvokeCommandOnContextMenu(v11[1], 0LL, *(_QWORD *)(a1 + 32), v6, v7);
      }
      return 2147942487LL;
    }
    v8 = "open";
    if ( ((v10[0] - 2) & 0xFFFFFFFD) == 0 )
      v8 = "explore";
    if ( v10[0] - 1 <= 1 )
      v9 = *(_QWORD *)(a1 + 32);
    else
      v9 = *(_QWORD *)(a1 + 24);
    return SHInvokeCommandOnContextMenu(v11[1], 0LL, v9, v6, v8);
  }
  return result;
}
