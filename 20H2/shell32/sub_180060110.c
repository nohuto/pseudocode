/*
 * XREFs of sub_180060110 @ 0x180060110
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800602FC @ 0x1800602FC (sub_1800602FC.c)
 *     sub_180060394 @ 0x180060394 (sub_180060394.c)
 *     sub_180060520 @ 0x180060520 (sub_180060520.c)
 *     sub_180060730 @ 0x180060730 (sub_180060730.c)
 *     sub_180061CF0 @ 0x180061CF0 (sub_180061CF0.c)
 *     sub_1800DA450 @ 0x1800DA450 (sub_1800DA450.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C4628 @ 0x1801C4628 (sub_1801C4628.c)
 *     sub_1801C4878 @ 0x1801C4878 (sub_1801C4878.c)
 */

__int64 __fastcall sub_180060110(unsigned int a1, int a2, _DWORD *a3)
{
  int v4; // r11d
  BOOL v6; // esi
  int v7; // ebx
  int v8; // r8d
  unsigned int v9; // edi
  volatile __int32 *v10; // r12
  unsigned int v11; // r13d
  unsigned int v12; // edx
  __int64 result; // rax
  unsigned int v14; // r13d
  int v15; // eax
  __int64 v16; // r8
  int v17; // r15d
  int v18; // eax
  int v19; // eax
  __int64 v20; // rsi
  __int64 v21; // r14
  unsigned int v22; // edi
  bool v23; // bl
  char v24; // r8
  __int64 v25; // r8
  unsigned __int16 v26; // r9
  unsigned int v27; // edx
  int v28; // eax
  void *v29; // rbx
  HANDLE ProcessHeap; // rax
  int v31; // eax
  int v32; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v33; // [rsp+34h] [rbp-CCh]
  __int128 v34; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v35; // [rsp+48h] [rbp-B8h]
  int v36[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v37[24]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+78h] [rbp-88h]
  __int64 v39; // [rsp+80h] [rbp-80h]
  LPVOID lpMem; // [rsp+98h] [rbp-68h]
  int v41; // [rsp+B0h] [rbp-50h]
  char v42[208]; // [rsp+C0h] [rbp-40h] BYREF

  v4 = 0;
  v6 = (a2 & 0x80) != 0;
  v7 = 1;
  if ( (a2 & 0xFFFFFF7F) - 2 <= 1 )
  {
    v8 = 1;
    v9 = 1;
  }
  else
  {
    v8 = 0;
    v9 = 0;
  }
  v33 = 0;
  v35 = 0LL;
  v10 = (volatile __int32 *)&unk_1806D7920;
  v11 = 0;
  if ( (a2 & 0x80) != 0 )
    v10 = (volatile __int32 *)&unk_1806D7918;
  v34 = 0LL;
  if ( (*v10 & 9) != 1 )
  {
    if ( (*v10 & 1) != 0 )
    {
      v31 = sub_1801C4628((unsigned int)&v34, a1, v8, v6, 0LL, (__int64)a3);
      v4 = 0;
      if ( v31 )
      {
LABEL_39:
        v11 = v34;
        goto LABEL_6;
      }
      v23 = 0;
LABEL_38:
      if ( !v23 )
        goto LABEL_6;
      goto LABEL_39;
    }
    v14 = dword_1806D7724;
    if ( !dword_1806D7724 )
      v14 = sub_180061CF0(&byte_1806D7708);
    v32 = 0;
    *a3 = 1;
    v15 = sub_180060520(&v34, a1, v9, &v32);
    v4 = 0;
    v17 = v15;
    if ( v15 || (v17 = 0, v18 = sub_180060394(v37, v6, v16, v42), v4 = 0, v18) )
    {
LABEL_21:
      v23 = v17 != 0;
      v24 = _InterlockedExchange(v10, v32 != 0 ? 11 : 3);
      if ( v32 == v4 && (v24 & 2) == 0 )
      {
        sub_180060730(&byte_1806D7708, v10, 0LL, v14);
        v4 = 0;
      }
      v11 = v33;
      goto LABEL_38;
    }
    v19 = sub_1800602FC(v37, &v34, a1, v9);
    v20 = v38;
    v4 = 0;
    v21 = v39;
    v17 = v19;
    v36[0] = 0;
    v22 = 0;
    if ( *(_WORD *)(v38 + 4) )
    {
      do
      {
        if ( (unsigned int)sub_1801C4878(v21 + 12LL * v22) )
        {
          if ( (*(_BYTE *)(v25 + 4) & 1) != 0 || (v27 = v4, !v26) )
          {
LABEL_32:
            v28 = sub_1800DA450(v25, v36);
            v4 = 0;
            if ( !v28 )
              break;
          }
          else
          {
            while ( v27 == v22 || *(_DWORD *)v25 != *(_DWORD *)(v21 + 12LL * v27) )
            {
              if ( ++v27 >= v26 )
                goto LABEL_32;
            }
          }
        }
        ++v22;
      }
      while ( v22 < *(unsigned __int16 *)(v20 + 4) );
      if ( v36[0] != v4 )
        goto LABEL_19;
      v20 = v38;
    }
    if ( *(_WORD *)(v20 + 6) <= (unsigned __int16)v4 )
      v7 = v4;
LABEL_19:
    v32 |= v7;
    if ( v41 != v4 )
    {
      v29 = lpMem;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v29);
      v4 = 0;
      lpMem = 0LL;
      v38 = 0LL;
    }
    goto LABEL_21;
  }
LABEL_6:
  v12 = v11 | 0x80;
  if ( (_DWORD)v35 == v4 )
    v12 = v11;
  result = v12 | 0x40;
  if ( HIDWORD(v35) == v4 )
    return v12;
  return result;
}
