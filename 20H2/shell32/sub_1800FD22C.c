/*
 * XREFs of sub_1800FD22C @ 0x1800FD22C
 * Callers:
 *     sub_1800FD040 @ 0x1800FD040 (sub_1800FD040.c)
 * Callees:
 *     SHAlloc @ 0x1800C1600 (SHAlloc.c)
 *     sub_1800FD4A8 @ 0x1800FD4A8 (sub_1800FD4A8.c)
 *     sub_1800FD4D4 @ 0x1800FD4D4 (sub_1800FD4D4.c)
 *     sub_1800FD6E0 @ 0x1800FD6E0 (sub_1800FD6E0.c)
 *     sub_1800FD960 @ 0x1800FD960 (sub_1800FD960.c)
 */

__int64 __fastcall sub_1800FD22C(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  int v5; // ebx
  __int64 v6; // rsi
  void *v7; // r10
  int v8; // r9d
  unsigned __int16 v9; // r13
  __int16 v10; // bp
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  __int64 v18; // rdx
  int v19; // ecx
  unsigned __int64 v20; // rax
  bool v21; // zf
  unsigned __int16 v22; // ax
  __int64 v24; // rax
  void **v25; // rdi
  unsigned __int16 v26; // r12
  unsigned __int16 v27; // bx
  void *v28; // rax
  int v29; // eax
  void *v30; // rcx
  unsigned __int16 v31[2]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v32; // [rsp+34h] [rbp-34h] BYREF
  __int64 v33; // [rsp+38h] [rbp-30h] BYREF

  v5 = sub_1800FD6E0(a1, &v33, v31, &v32);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v6 = v33 + 6;
  if ( !(unsigned int)sub_1800FD960(a1, v33 + 6, 12LL) )
    return (unsigned int)v5;
  v8 = (_DWORD)v7 + 1;
  v9 = (unsigned __int16)v7;
  v10 = HIBYTE(a3) | ((unsigned __int8)a3 << 8);
  LODWORD(v33) = (_DWORD)v7;
  while ( v9 < v31[0] )
  {
    if ( *(_WORD *)v6 == 768 && *(_WORD *)(v6 + 4) == v10 )
    {
      v11 = HIBYTE(*(unsigned __int16 *)(v6 + 6)) | (*(unsigned __int8 *)(v6 + 6) << 8);
      if ( v11 )
      {
        v12 = v11 - 4;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            v14 = v13 - 2;
            if ( v14 )
            {
              v15 = v14 - 1;
              if ( v15 )
              {
                v16 = v15 - 1;
                if ( v16 )
                {
                  v17 = v16 - 1;
                  if ( v17 )
                  {
                    if ( v17 != 3 )
                      goto LABEL_15;
                    v24 = 120LL;
                  }
                  else
                  {
                    v24 = 112LL;
                  }
                }
                else
                {
                  v24 = 96LL;
                }
              }
              else
              {
                v24 = 104LL;
              }
            }
            else
            {
              v24 = 144LL;
            }
          }
          else
          {
            v24 = 136LL;
          }
        }
        else
        {
          v24 = 80LL;
        }
      }
      else
      {
        v24 = 88LL;
      }
      v25 = (void **)(a1 + v24);
      if ( a1 + v24 )
      {
        if ( *v25 == v7 )
        {
          v26 = (*(unsigned __int8 *)(v6 + 8) << 7) | ((unsigned __int8)HIBYTE(*(_WORD *)(v6 + 8)) >> 1);
          v27 = HIBYTE(*(_WORD *)(v6 + 10)) | ((unsigned __int8)*(_WORD *)(v6 + 10) << 8);
          v28 = SHAlloc(2LL * ((unsigned int)v26 + 1));
          v7 = 0LL;
          *v25 = v28;
          if ( v28 )
          {
            v29 = sub_1800FD4D4(a1, *(unsigned int *)(a1 + 60), v32 + (unsigned int)v27, 2 * (unsigned int)v26, v28);
            v30 = *v25;
            v5 = v29;
            if ( v29 >= 0 )
            {
              sub_1800FD4A8(v30, v26);
              *((_WORD *)*v25 + v26) = (_WORD)v7;
              v8 = (_DWORD)v7 + 1;
              LODWORD(v33) = (_DWORD)v7 + 1 + v33;
              goto LABEL_15;
            }
            CoTaskMemFree(v30);
            v7 = 0LL;
            *v25 = 0LL;
          }
          else
          {
            v5 = -2147024882;
          }
          v8 = 1;
        }
      }
    }
LABEL_15:
    v18 = v6 + 12;
    v19 = (int)v7;
    if ( (unsigned __int64)(v6 + 12) < *(_QWORD *)(a1 + 24) )
      goto LABEL_44;
    v20 = v18 - *(_QWORD *)(a1 + 24);
    if ( v20 + 12 >= v20 && v20 + 12 <= *(unsigned int *)(a1 + 32) )
      v19 = v8;
    v21 = v19 == 0;
    if ( !v19 )
    {
LABEL_44:
      v5 = -2147467259;
      v21 = v19 == 0;
    }
    if ( v21 )
      v18 = v6;
    v22 = v8 + v9;
    v6 = v18;
    if ( !v19 )
      v22 = v9;
    v9 = v22;
    if ( v5 < 0 )
      break;
  }
  if ( v5 >= 0 )
  {
    v5 = (int)v7;
    LOBYTE(v5) = (int)v33 <= 0;
  }
  return (unsigned int)v5;
}
