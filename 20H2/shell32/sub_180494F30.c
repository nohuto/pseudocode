/*
 * XREFs of sub_180494F30 @ 0x180494F30
 * Callers:
 *     sub_180495224 @ 0x180495224 (sub_180495224.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180493250 @ 0x180493250 (sub_180493250.c)
 *     sub_180493BC8 @ 0x180493BC8 (sub_180493BC8.c)
 *     sub_1804953E8 @ 0x1804953E8 (sub_1804953E8.c)
 *     sub_1804955B8 @ 0x1804955B8 (sub_1804955B8.c)
 */

__int64 __fastcall sub_180494F30(__int64 ***a1, __int64 a2, __int64 a3, __int16 *a4)
{
  int v7; // ebx
  __int16 v8; // cx
  _WORD *v9; // rdx
  unsigned int v10; // eax
  wchar_t *v11; // rdx
  __int64 v12; // rdi
  __int64 *v13; // rax
  int *v14; // rcx
  int v15; // eax
  wchar_t *v17; // [rsp+30h] [rbp-58h]
  PROPVARIANT pvar; // [rsp+38h] [rbp-50h] BYREF

  v7 = 0;
  if ( *(_DWORD *)(a2 + 8) != 5 )
  {
    if ( *(_DWORD *)(a2 + 8) == 6 )
    {
      v12 = *(_QWORD *)(a2 + 32);
    }
    else
    {
      if ( *(_DWORD *)(a2 + 8) != 7 )
        goto LABEL_27;
      v12 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 32LL);
    }
    if ( v12 )
    {
      while ( v7 >= 0 )
      {
        if ( ((*(_DWORD *)(v12 + 8) - 1) & 0xFFFFFFFD) == 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          v7 = sub_180493BC8(a1, v12, 0LL, &pvar);
          if ( v7 >= 0 )
          {
            if ( pvar.vt )
            {
              v7 = sub_1804955B8(a1, *(_QWORD *)(v12 + 16), &pvar);
              PropVariantClear(&pvar);
            }
          }
        }
        v12 = *(_QWORD *)v12;
        if ( !v12 )
          goto LABEL_26;
      }
      return (unsigned int)v7;
    }
LABEL_27:
    v13 = (*a1)[2];
    if ( v13 )
    {
      v14 = (int *)v13[2];
      if ( v14 )
        v15 = *v14;
      else
        v15 = 0;
      if ( v15 > 0 )
      {
        v7 = sub_1804953E8(a1, *a1);
        if ( v7 >= 0 )
          return (unsigned int)sub_180493250((__int64)(*a1)[2], (__int64)a1[1]);
      }
    }
    return (unsigned int)v7;
  }
  if ( !a3 || !*a4 )
    goto LABEL_27;
  v7 = sub_1804953E8(a1, *a1);
  if ( v7 < 0 )
    return (unsigned int)v7;
  v7 = ((__int64 (__fastcall *)(__int64 **, _QWORD, const WCHAR *, _QWORD, __int64))(*a1[1])[7])(
         a1[1],
         0LL,
         L"name",
         0LL,
         a3);
  if ( v7 < 0 )
    return (unsigned int)v7;
  v8 = *a4;
  if ( *a4 == 31 || v8 == 8 )
    goto LABEL_26;
  v7 = -2147467259;
  v9 = &unk_1805D9748;
  v10 = 0;
  while ( *v9 != v8 )
  {
    ++v10;
    v9 += 8;
    if ( v10 >= 0x13 )
    {
      v11 = v17;
      goto LABEL_13;
    }
  }
  v7 = 0;
  v11 = (&off_1805D9740)[2 * (int)v10];
LABEL_13:
  if ( v7 >= 0 )
  {
    v7 = ((__int64 (__fastcall *)(__int64 **, _QWORD, const WCHAR *, _QWORD, wchar_t *))(*a1[1])[7])(
           a1[1],
           0LL,
           L"type",
           0LL,
           v11);
LABEL_26:
    if ( v7 < 0 )
      return (unsigned int)v7;
    goto LABEL_27;
  }
  return (unsigned int)v7;
}
