/*
 * XREFs of sub_1803D4738 @ 0x1803D4738
 * Callers:
 *     sub_1803D2130 @ 0x1803D2130 (sub_1803D2130.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803D3924 @ 0x1803D3924 (sub_1803D3924.c)
 *     sub_1803D8B2C @ 0x1803D8B2C (sub_1803D8B2C.c)
 */

__int64 __fastcall sub_1803D4738(unsigned __int64 a1, unsigned __int64 a2)
{
  __int64 *v2; // rsi
  __int64 v3; // rdi
  int v4; // r14d
  int v5; // ebp
  __int64 v6; // r15
  __int64 v7; // rbx
  unsigned int v8; // ebx
  __int64 v9; // r9
  unsigned __int64 v10; // r8
  __int64 v11; // rax
  __int64 v13; // [rsp+20h] [rbp-48h]
  LARGE_INTEGER Frequency; // [rsp+30h] [rbp-38h] BYREF

  *(_QWORD *)a2 = 0LL;
  v2 = (__int64 *)a2;
  *(_QWORD *)(a2 + 8) = 0LL;
  v3 = a1;
  *(_QWORD *)(a2 + 16) = 0LL;
  v4 = *(_DWORD *)(a1 + 8056);
  v5 = *(_DWORD *)(a1 + 8060);
  if ( v4 )
  {
    a1 = *(int *)(a1 + 8060);
    do
    {
      --v5;
      v6 = a1 - 1;
      if ( v5 < 0 )
      {
        v5 = 499;
        v6 = 499LL;
      }
      *v2 += *(_QWORD *)(v3 + 16 * a1 + 56);
      v7 = *v2;
      v2[1] += *(_QWORD *)(v3 + 16 * (a1 + 4));
      Frequency.QuadPart = 0LL;
      QueryPerformanceFrequency(&Frequency);
      a1 = (Frequency.QuadPart + 999) / 1000;
      a2 = (a1 + v7 - 1) % a1;
      if ( (a1 + v7 - 1) / a1 > 0x9C40 )
        break;
      a1 = v6;
      --v4;
    }
    while ( v4 );
  }
  v8 = 1;
  if ( v2[1] )
  {
    sub_1803D3924(v3, *v2 / (unsigned __int64)v2[1]);
    *(_DWORD *)(v3 + 8056) = 0;
    v11 = *(_QWORD *)(v3 + 8880);
    *(_DWORD *)(v3 + 8060) = 499;
    v2[2] = v11;
    if ( (qword_1806DA480 & 1) != 0 )
    {
      v9 = *(_QWORD *)(v3 + 8880);
      a1 = v9 * (*(_QWORD *)(v3 + 8928) - *(_QWORD *)(v3 + 8920));
      a2 = *v2 % (unsigned __int64)v2[1];
      LOBYTE(v13) = a1;
      v10 = *v2 / (unsigned __int64)v2[1];
      goto LABEL_16;
    }
  }
  else if ( *(_DWORD *)(v3 + 8864) )
  {
    v2[2] = *(_QWORD *)(v3 + 8880);
    if ( (qword_1806DA480 & 1) != 0 )
    {
      v9 = *(_QWORD *)(v3 + 8880);
      v13 = v9 * (*(_QWORD *)(v3 + 8928) - *(_QWORD *)(v3 + 8920));
      goto LABEL_11;
    }
  }
  else
  {
    v8 = 0;
    if ( (qword_1806DA480 & 1) != 0 )
    {
      LOBYTE(v13) = 0;
      LODWORD(v9) = 0;
LABEL_11:
      LODWORD(v10) = 0;
LABEL_16:
      sub_1803D8B2C(a1, a2, v10, v9, v13);
    }
  }
  return v8;
}
