/*
 * XREFs of sub_1C0047F20 @ 0x1C0047F20
 * Callers:
 *     sub_1C00481A0 @ 0x1C00481A0 (sub_1C00481A0.c)
 * Callees:
 *     sub_1C000BCA0 @ 0x1C000BCA0 (sub_1C000BCA0.c)
 */

__int64 __fastcall sub_1C0047F20(unsigned int a1, __int64 a2, wchar_t **a3)
{
  SIZE_T v3; // rbx
  SIZE_T v7; // r14
  __int64 v8; // rax
  wchar_t *PoolWithTag; // r12
  __int64 v11; // r8
  SIZE_T v12; // r11
  int v13; // esi
  unsigned __int64 v14; // r9
  wchar_t *v15; // rcx
  SIZE_T v16; // rax
  unsigned __int64 v17; // r9
  wchar_t *v18; // rdx
  char *v19; // r10
  wchar_t v20; // cx
  wchar_t *v21; // r15
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // rcx
  wchar_t *v25; // rax
  unsigned __int64 v26; // r8
  wchar_t *v27; // rcx
  unsigned __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rdi
  wchar_t v31; // ax

  v3 = DestinationString.Length + 24LL;
  v7 = v3;
  if ( a2 )
  {
    v8 = -1LL;
    while ( *(_WORD *)(a2 + 2 * v8++ + 2) != 0 )
      ;
    v7 = v3 + 2 * v8;
    v3 = v7;
  }
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(PagedPool, v3, 0x42696350u);
  if ( !PoolWithTag )
    return 3221225626LL;
  v11 = 0LL;
  v12 = v7 >> 1;
  v13 = 0;
  if ( (v7 >> 1) - 1 > 0x7FFFFFFE )
    v13 = -1073741811;
  if ( v13 >= 0 )
  {
    v14 = (unsigned __int64)DestinationString.Length >> 1;
    v15 = PoolWithTag;
    v13 = 0;
    v16 = v7 >> 1;
    if ( v12 )
    {
      v17 = v14 - v12;
      v18 = PoolWithTag;
      v19 = (char *)((char *)DestinationString.Buffer - (char *)PoolWithTag);
      while ( v17 + v16 )
      {
        v20 = *(wchar_t *)((char *)v18 + (_QWORD)v19);
        if ( !v20 )
          break;
        *v18 = v20;
        ++v11;
        ++v18;
        if ( !--v16 )
          goto LABEL_43;
      }
      if ( v16 )
        goto LABEL_16;
LABEL_43:
      --v18;
      v13 = -2147483643;
      --v11;
LABEL_16:
      v15 = &PoolWithTag[v11];
      *v18 = 0;
      v16 = v12 - v11;
    }
    else if ( v14 && *DestinationString.Buffer )
    {
      v13 = -2147483643;
    }
    v21 = v15;
    v22 = (v7 & 1) + 2 * v16;
    if ( v13 >= 0 )
    {
      v13 = sub_1C000BCA0(v15, v22, L",%d", a1);
      if ( v13 >= 0 )
      {
        if ( !a2 )
        {
LABEL_38:
          *a3 = PoolWithTag;
          return 0LL;
        }
        v23 = v22 >> 1;
        v13 = 0;
        if ( v23 - 1 > 0x7FFFFFFE )
          v13 = -1073741811;
        if ( v13 >= 0 )
        {
          v24 = v23;
          v25 = v21;
          v13 = 0;
          if ( v23 )
          {
            while ( *v25 )
            {
              ++v25;
              if ( !--v24 )
                goto LABEL_44;
            }
            if ( v24 )
            {
              v26 = v23 - v24;
LABEL_29:
              if ( v13 >= 0 )
              {
                v27 = &v21[v26];
                v13 = 0;
                v28 = v23 - v26;
                if ( v23 == v26 )
                  goto LABEL_35;
                v29 = 2147483646LL;
                v30 = a2 - (_QWORD)v27;
                while ( v29 )
                {
                  v31 = *(wchar_t *)((char *)v27 + v30);
                  if ( !v31 )
                    break;
                  *v27 = v31;
                  --v29;
                  ++v27;
                  if ( !--v28 )
                    goto LABEL_35;
                }
                if ( !v28 )
                {
LABEL_35:
                  --v27;
                  v13 = -2147483643;
                }
                *v27 = 0;
                if ( v13 >= 0 )
                  goto LABEL_38;
              }
              goto LABEL_46;
            }
          }
LABEL_44:
          v13 = -1073741811;
        }
        v26 = 0LL;
        goto LABEL_29;
      }
    }
  }
LABEL_46:
  ExFreePoolWithTag(PoolWithTag, 0x42696350u);
  return (unsigned int)v13;
}
