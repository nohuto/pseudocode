/*
 * XREFs of sub_1801C48B8 @ 0x1801C48B8
 * Callers:
 *     sub_1801C4734 @ 0x1801C4734 (sub_1801C4734.c)
 * Callees:
 *     sub_1800DA450 @ 0x1800DA450 (sub_1800DA450.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C4878 @ 0x1801C4878 (sub_1801C4878.c)
 */

__int64 __fastcall sub_1801C48B8(__int64 a1)
{
  __int64 v1; // rbp
  unsigned int v2; // ebx
  __int64 v3; // r14
  unsigned int v5; // edi
  __int64 v6; // r8
  unsigned __int16 v7; // r9
  unsigned int v8; // edx
  int v10; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v2 = 0;
  v3 = *(_QWORD *)(a1 + 32);
  v10 = 0;
  v5 = 0;
  if ( *(_WORD *)(v1 + 4) )
  {
    do
    {
      if ( sub_1801C4878((_DWORD *)(v3 + 12LL * v5)) )
      {
        if ( (*(_BYTE *)(v6 + 4) & 1) != 0 || (v8 = 0, !v7) )
        {
LABEL_8:
          if ( !(unsigned int)sub_1800DA450(v6, &v10) )
            break;
        }
        else
        {
          while ( v8 == v5 || *(_DWORD *)v6 != *(_DWORD *)(v3 + 12LL * v8) )
          {
            if ( ++v8 >= v7 )
              goto LABEL_8;
          }
        }
      }
      ++v5;
    }
    while ( v5 < *(unsigned __int16 *)(v1 + 4) );
    if ( v10 )
      return 1;
  }
  if ( *(_WORD *)(*(_QWORD *)(a1 + 24) + 6LL) )
    return 1;
  return v2;
}
