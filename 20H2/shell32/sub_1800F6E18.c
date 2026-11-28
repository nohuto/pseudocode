/*
 * XREFs of sub_1800F6E18 @ 0x1800F6E18
 * Callers:
 *     sub_1800F6DE8 @ 0x1800F6DE8 (sub_1800F6DE8.c)
 * Callees:
 *     sub_1800F6F64 @ 0x1800F6F64 (sub_1800F6F64.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1801E34C4 @ 0x1801E34C4 (sub_1801E34C4.c)
 */

__int64 __fastcall sub_1800F6E18(const char *a1)
{
  char *v2; // rax
  char v3; // al
  unsigned __int64 v4; // rbp
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 result; // rax
  void *v10; // rax
  __int64 v11; // rax

  v2 = (char *)(strchr(a1, 46) - a1);
  if ( v2 == (char *)22 )
    v3 = 2;
  else
    v3 = v2 == (char *)16;
  if ( !v3 )
    return 0LL;
  v4 = 65LL;
  if ( v3 != 1 )
    v4 = 129LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a1[v5] );
  if ( v5 + 1 >= v4 && (v5 + 1 != v4 || a1[v5 - 1] != 33) )
    return 0LL;
  if ( v3 == 1 )
  {
    v6 = sub_1801119B0(144LL, &unk_1806D9678);
    if ( v6 )
    {
      v7 = sub_1800F6F64(v6);
LABEL_12:
      v8 = v7;
      goto LABEL_13;
    }
  }
  else
  {
    if ( v3 != 2 )
      return 0LL;
    v10 = (void *)sub_1801119B0(144LL, &unk_1806D9678);
    if ( v10 )
    {
      v7 = sub_1801E34C4(v10);
      goto LABEL_12;
    }
  }
  v8 = 0LL;
LABEL_13:
  if ( v8 )
  {
    if ( a1[v5 - 1] == 33 )
    {
      o_strncpy_s(v8, 129LL, a1, v5 - 1);
      *(_BYTE *)(v8 + 129) = v5 - 1;
      v11 = v5 + 1;
    }
    else if ( v5 + 2 == v4 )
    {
      o_strncpy_s(v8, 129LL, a1, v5);
      v11 = v5 + 2;
      *(_BYTE *)(v8 + 129) = v5;
    }
    else
    {
      if ( v5 + 3 != v4 )
      {
        o_strncpy_s(v8, 129LL, a1, v5);
        *(_BYTE *)(v8 + v5) = 46;
        *(_BYTE *)(v8 + 129) = v5 + 1;
        *(_QWORD *)(v8 + 136) = (v5 + 3) << 32;
        *(_QWORD *)(v8 + 136) &= ~0x8000000000000000uLL;
LABEL_18:
        result = v8;
        *(_BYTE *)(*(unsigned __int8 *)(v8 + 129) + v8) = 0;
        return result;
      }
      o_strncpy_s(v8, 129LL, a1, v5);
      *(_BYTE *)(v8 + v5) = 46;
      *(_BYTE *)(v8 + 129) = v5 + 1;
      v11 = v5 + 3;
    }
    *(_QWORD *)(v8 + 136) = v11 << 32;
    *(_QWORD *)(v8 + 136) |= 0x8000000000000000uLL;
    goto LABEL_18;
  }
  return 0LL;
}
