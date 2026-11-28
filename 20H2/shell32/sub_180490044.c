/*
 * XREFs of sub_180490044 @ 0x180490044
 * Callers:
 *     sub_1804958C4 @ 0x1804958C4 (sub_1804958C4.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_180490044(__int64 a1, __int64 a2)
{
  int i; // edi
  int *v5; // rcx
  int v6; // eax
  _QWORD *v7; // rbx
  const WCHAR *v8; // rdx

  for ( i = 0; ; ++i )
  {
    v5 = *(int **)(a1 + 24);
    v6 = v5 ? *v5 : 0;
    v7 = 0LL;
    if ( i >= v6 )
      break;
    v7 = (_QWORD *)sub_1800A7B40(v5, i);
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v7 + 8LL))(v7) == 5 )
    {
      if ( v7[4] )
      {
        if ( v7[4] == a2 )
        {
          v8 = (const WCHAR *)v7[5];
          if ( !v8 || !StrCmpIW(0LL, v8) )
            break;
        }
      }
    }
  }
  return v7;
}
