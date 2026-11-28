/*
 * XREFs of sub_1800A67B0 @ 0x1800A67B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800A67B0(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rbx
  _WORD *v3; // r9
  __int64 v4; // r8
  _WORD *v5; // rcx
  __int16 v6; // ax
  _WORD *v7; // rax
  __int64 result; // rax
  unsigned __int64 v9; // r9
  __int64 v10; // [rsp+20h] [rbp-18h]

  v2 = a1 - 32;
  v3 = (_WORD *)(a1 - 32 + 64);
  v4 = 64LL;
  v5 = v3;
  do
  {
    if ( v4 == -2147483582 )
      break;
    v6 = *(_WORD *)((char *)v5 + (char *)a2 - (char *)v3);
    if ( !v6 )
      break;
    *v5++ = v6;
    --v4;
  }
  while ( v4 );
  v7 = v5 - 1;
  if ( v4 )
    v7 = v5;
  *v7 = 0;
  if ( v4 )
  {
    *(_QWORD *)(v2 + 48) = v3;
    result = *v3 == 0 ? 0x80070057 : 0;
  }
  else
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a2[v9] );
    result = sub_180062A10((__int64)v5, (__int64)a2, a2, v9, v10, (char **)(v2 + 48));
  }
  if ( (int)result >= 0 )
  {
    if ( *(_QWORD *)(v2 + 24) )
    {
      return 0LL;
    }
    else
    {
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 88LL))(v2);
      if ( (_DWORD)result == -2147024894 )
        return 2147943555LL;
    }
  }
  return result;
}
