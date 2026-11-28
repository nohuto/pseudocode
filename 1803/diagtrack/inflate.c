/*
 * XREFs of inflate @ 0x180189A58
 * Callers:
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@EV?$allocator@E@std@@@std@@PEBE_K@Z @ 0x1800C6214 (-InflateData@InflateStream@@QEAA-AV-$vector@EV-$allocator@E@std@@@std@@PEBE_K@Z.c)
 * Callees:
 *     inflate_blocks @ 0x18018BC6C (inflate_blocks.c)
 *     inflate_blocks_reset @ 0x18018C658 (inflate_blocks_reset.c)
 */

__int64 __fastcall inflate(unsigned __int8 **a1, int a2)
{
  unsigned int v3; // edi
  int v4; // esi
  unsigned __int8 *v5; // r9
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  __int64 result; // rax
  int v13; // eax
  int v14; // ecx
  unsigned __int8 *v15; // rdx
  const char *v16; // rax
  int v17; // eax
  unsigned __int8 *v18; // r8
  int v19; // r9d
  unsigned __int8 *v20; // rax
  int v21; // eax
  unsigned __int8 *v22; // rax
  int v23; // eax
  unsigned __int8 *v24; // rdx
  unsigned __int8 *v25; // rax
  int v26; // eax
  unsigned __int8 *v27; // rdx
  unsigned __int8 *v28; // rax
  int v29; // eax
  unsigned __int8 *v30; // rdx
  unsigned __int8 *v31; // rcx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // eax
  unsigned __int8 *v38; // rax
  int v39; // eax
  unsigned __int8 *v40; // rdx
  unsigned __int8 *v41; // rax
  int v42; // eax
  unsigned __int8 *v43; // rdx
  unsigned __int8 *v44; // rax
  int v45; // eax
  unsigned __int8 *v46; // rdx
  unsigned __int8 *v47; // rcx

  if ( !a1 || !a1[5] || !*a1 )
    return 4294967294LL;
  v3 = -5;
  v4 = -5;
  if ( a2 != 4 )
    v4 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v5 = a1[5];
      v6 = *(_DWORD *)v5;
      if ( *(int *)v5 > 7 )
        break;
      if ( v6 == 7 )
      {
        v3 = inflate_blocks(*((_QWORD *)v5 + 3), a1, v3);
        if ( v3 == -3 )
        {
          *(_QWORD *)a1[5] = 13LL;
        }
        else
        {
          if ( !v3 )
            v3 = v4;
          if ( v3 != 1 )
            return v3;
          v3 = v4;
          inflate_blocks_reset(*((_QWORD *)a1[5] + 3), a1, a1[5] + 4);
          v20 = a1[5];
          if ( !*((_DWORD *)v20 + 3) )
          {
            *(_DWORD *)v20 = 8;
LABEL_36:
            v21 = *((_DWORD *)a1 + 2);
            if ( !v21 )
              return v3;
            ++*((_DWORD *)a1 + 3);
            *((_DWORD *)a1 + 2) = v21 - 1;
            v3 = v4;
            *((_DWORD *)a1[5] + 2) = **a1 << 24;
            v22 = a1[5];
            ++*a1;
            *(_DWORD *)v22 = 9;
LABEL_38:
            v23 = *((_DWORD *)a1 + 2);
            if ( !v23 )
              return v3;
            ++*((_DWORD *)a1 + 3);
            v24 = a1[5];
            v3 = v4;
            *((_DWORD *)a1 + 2) = v23 - 1;
            *((_DWORD *)v24 + 2) += **a1 << 16;
            v25 = a1[5];
            ++*a1;
            *(_DWORD *)v25 = 10;
LABEL_40:
            v26 = *((_DWORD *)a1 + 2);
            if ( !v26 )
              return v3;
            ++*((_DWORD *)a1 + 3);
            v27 = a1[5];
            v3 = v4;
            *((_DWORD *)a1 + 2) = v26 - 1;
            *((_DWORD *)v27 + 2) += **a1 << 8;
            v28 = a1[5];
            ++*a1;
            *(_DWORD *)v28 = 11;
            goto LABEL_42;
          }
          *(_DWORD *)v20 = 12;
        }
      }
      else
      {
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( v7 )
          {
            v8 = v7 - 1;
            if ( v8 )
            {
              v9 = v8 - 1;
              if ( v9 )
              {
                v10 = v9 - 1;
                if ( v10 )
                {
                  v11 = v10 - 1;
                  if ( v11 )
                  {
                    if ( v11 == 1 )
                    {
                      *(_DWORD *)v5 = 13;
                      a1[4] = "need dictionary";
                      *((_DWORD *)a1[5] + 1) = 0;
                    }
                    return 4294967294LL;
                  }
                  goto LABEL_60;
                }
LABEL_58:
                v42 = *((_DWORD *)a1 + 2);
                if ( v42 )
                {
                  ++*((_DWORD *)a1 + 3);
                  v43 = a1[5];
                  v3 = v4;
                  *((_DWORD *)a1 + 2) = v42 - 1;
                  *((_DWORD *)v43 + 2) += **a1 << 8;
                  v44 = a1[5];
                  ++*a1;
                  *(_DWORD *)v44 = 5;
LABEL_60:
                  v45 = *((_DWORD *)a1 + 2);
                  if ( v45 )
                  {
                    ++*((_DWORD *)a1 + 3);
                    v46 = a1[5];
                    *((_DWORD *)a1 + 2) = v45 - 1;
                    *((_DWORD *)v46 + 2) += **a1;
                    v47 = a1[5];
                    ++*a1;
                    *((_DWORD *)a1 + 19) = *((_DWORD *)v47 + 2);
                    result = 2LL;
                    *(_DWORD *)v47 = 6;
                    return result;
                  }
                }
                return v3;
              }
LABEL_56:
              v39 = *((_DWORD *)a1 + 2);
              if ( !v39 )
                return v3;
              ++*((_DWORD *)a1 + 3);
              v40 = a1[5];
              v3 = v4;
              *((_DWORD *)a1 + 2) = v39 - 1;
              *((_DWORD *)v40 + 2) += **a1 << 16;
              v41 = a1[5];
              ++*a1;
              *(_DWORD *)v41 = 4;
              goto LABEL_58;
            }
LABEL_54:
            v37 = *((_DWORD *)a1 + 2);
            if ( !v37 )
              return v3;
            ++*((_DWORD *)a1 + 3);
            *((_DWORD *)a1 + 2) = v37 - 1;
            v3 = v4;
            *((_DWORD *)a1[5] + 2) = **a1 << 24;
            v38 = a1[5];
            ++*a1;
            *(_DWORD *)v38 = 3;
            goto LABEL_56;
          }
        }
        else
        {
          v13 = *((_DWORD *)a1 + 2);
          if ( !v13 )
            return v3;
          ++*((_DWORD *)a1 + 3);
          *((_DWORD *)a1 + 2) = v13 - 1;
          v3 = v4;
          v14 = **a1;
          *((_DWORD *)v5 + 1) = v14;
          ++*a1;
          v15 = a1[5];
          if ( (v14 & 0xF) != 8 )
          {
            *(_DWORD *)v15 = 13;
            v16 = "unknown compression method";
            goto LABEL_45;
          }
          if ( (unsigned int)((*((_DWORD *)v15 + 1) >> 4) + 8) > *((_DWORD *)v15 + 4) )
          {
            *(_DWORD *)v15 = 13;
            v16 = "invalid window size";
            goto LABEL_45;
          }
          *(_DWORD *)v15 = 1;
        }
        v17 = *((_DWORD *)a1 + 2);
        if ( !v17 )
          return v3;
        ++*((_DWORD *)a1 + 3);
        v18 = a1[5];
        v3 = v4;
        *((_DWORD *)a1 + 2) = v17 - 1;
        v19 = *(*a1)++;
        if ( v19 + (*((_DWORD *)v18 + 1) << 8) != 31 * ((v19 + (*((_DWORD *)v18 + 1) << 8)) / 0x1Fu) )
        {
          *(_DWORD *)v18 = 13;
          v16 = "incorrect header check";
          goto LABEL_45;
        }
        if ( (v19 & 0x20) != 0 )
        {
          *(_DWORD *)v18 = 2;
          goto LABEL_54;
        }
        *(_DWORD *)v18 = 7;
      }
    }
    v32 = v6 - 8;
    if ( !v32 )
      goto LABEL_36;
    v33 = v32 - 1;
    if ( !v33 )
      goto LABEL_38;
    v34 = v33 - 1;
    if ( !v34 )
      goto LABEL_40;
    v35 = v34 - 1;
    if ( v35 )
      break;
LABEL_42:
    v29 = *((_DWORD *)a1 + 2);
    if ( !v29 )
      return v3;
    ++*((_DWORD *)a1 + 3);
    v30 = a1[5];
    v3 = v4;
    *((_DWORD *)a1 + 2) = v29 - 1;
    *((_DWORD *)v30 + 2) += **a1;
    v31 = a1[5];
    ++*a1;
    if ( *((_DWORD *)v31 + 1) == *((_DWORD *)v31 + 2) )
    {
      *(_DWORD *)v31 = 12;
      return 1LL;
    }
    *(_DWORD *)v31 = 13;
    v16 = "incorrect data check";
LABEL_45:
    a1[4] = (unsigned __int8 *)v16;
    *((_DWORD *)a1[5] + 1) = 5;
  }
  v36 = v35 - 1;
  if ( !v36 )
    return 1LL;
  if ( v36 != 1 )
    return 4294967294LL;
  return 4294967293LL;
}
