/*
 * XREFs of ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_2 @ 0x180404760
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800C8874 @ 0x1800C8874 (sub_1800C8874.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E2538 @ 0x1801E2538 (sub_1801E2538.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_1802EA3E0 @ 0x1802EA3E0 (sub_1802EA3E0.c)
 *     sub_1804051DC @ 0x1804051DC (sub_1804051DC.c)
 *     sub_18040536C @ 0x18040536C (sub_18040536C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall UnDecorator::getTemplateNonTypeArgument(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  bool v4; // r15
  int v5; // eax
  wchar_t **v6; // r14
  __int64 v7; // r13
  __int64 v8; // rsi
  __int16 v9; // ax
  wchar_t *v10; // rax
  wchar_t *v11; // rax
  wchar_t *v12; // rax
  __int64 v13; // rcx
  const WCHAR *v14; // r8
  unsigned __int64 v15; // r9
  __int64 v17; // [rsp+28h] [rbp-89h]
  LONG v18; // [rsp+38h] [rbp-79h] BYREF
  LONG v19; // [rsp+3Ch] [rbp-75h] BYREF
  __int64 v20; // [rsp+40h] [rbp-71h]
  __int128 v21; // [rsp+48h] [rbp-69h] BYREF
  int v22; // [rsp+58h] [rbp-59h]
  __int128 v23; // [rsp+68h] [rbp-49h] BYREF
  int v24; // [rsp+78h] [rbp-39h]
  __int128 v25; // [rsp+88h] [rbp-29h] BYREF
  int v26; // [rsp+98h] [rbp-19h]
  __int128 v27; // [rsp+A8h] [rbp-9h] BYREF
  int v28; // [rsp+B8h] [rbp+7h]
  __int64 v29; // [rsp+C8h] [rbp+17h] BYREF
  __int64 v30; // [rsp+D0h] [rbp+1Fh]
  __int64 v31; // [rsp+D8h] [rbp+27h]

  v3 = sub_1804051DC();
  v4 = 0;
  if ( v3 < 0 )
    goto LABEL_37;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C8874(v2, (__int64)&unk_180621CA0, *(const wchar_t **)(a1 + 56));
  if ( (unsigned int)(*(_DWORD *)(a1 + 120) - 4) <= 1 )
  {
    v3 = -2147024809;
    goto LABEL_35;
  }
  v3 = sub_18040536C(v2, a1 + 80);
  if ( v3 >= 0 )
  {
    v5 = *(_DWORD *)(a1 + 120);
    v6 = &off_1805D86B0;
    if ( v5 )
      v6 = &off_1805D88F0;
    v2 = 18LL;
    if ( v5 )
      v2 = 31LL;
    v20 = v2;
    v7 = 0LL;
    v8 = 0LL;
    do
    {
      if ( v7 >= v2 )
        break;
      v9 = WORD2(v6[v8 + 1]);
      switch ( v9 )
      {
        case 19:
          v12 = v6[v8 + 2];
          v27 = *(_OWORD *)v12;
          v28 = *((_DWORD *)v12 + 4);
          v3 = sub_1802EA3E0((_QWORD *)(a1 + 80), &v27, &v19);
          if ( v3 < 0 )
            goto LABEL_26;
          break;
        case 29:
          v11 = v6[v8 + 2];
          v23 = *(_OWORD *)v11;
          v24 = *((_DWORD *)v11 + 4);
          v3 = sub_1802EA3E0((_QWORD *)(a1 + 80), &v23, &v18);
          if ( v3 >= 0 )
          {
            if ( LODWORD(v6[v8 + 3]) == 6 && (v18 & 4) != 0 )
            {
              v29 = 0LL;
              v30 = 0LL;
              v31 = 0LL;
              sub_1800B14A0((__int64)&v29);
              v30 = -1LL;
              v31 = -1LL;
              v25 = xmmword_180602C60;
              v26 = 13;
              v3 = sub_1801E2538((_QWORD *)(a1 + 80), &v25, &v29);
              if ( v3 < 0 )
              {
                v3 = -2146958844;
                *(_DWORD *)(a1 + 136) = 10;
              }
              sub_1800B14A0((__int64)&v29);
            }
            goto LABEL_34;
          }
          goto LABEL_26;
        case 31:
          v29 = 0LL;
          v30 = 0LL;
          v31 = 0LL;
          sub_1800B14A0((__int64)&v29);
          v30 = -1LL;
          v31 = -1LL;
          v10 = v6[v8 + 2];
          v21 = *(_OWORD *)v10;
          v22 = *((_DWORD *)v10 + 4);
          v3 = sub_1801E2538((_QWORD *)(a1 + 80), &v21, &v29);
          v4 = v3 < 0;
          sub_1800B14A0((__int64)&v29);
          break;
        default:
          goto LABEL_26;
      }
      if ( !v4 )
        goto LABEL_33;
      v4 = 0;
LABEL_26:
      if ( BYTE4(v6[v8 + 3]) )
      {
        if ( *(_DWORD *)(a1 + 136) )
          goto LABEL_34;
        v3 = -2146958844;
        *(_DWORD *)(a1 + 136) = 5;
        if ( !v6[v8] )
          goto LABEL_34;
        sub_1800B14A0(a1 + 144);
        *(_QWORD *)(a1 + 152) = -1LL;
        *(_QWORD *)(a1 + 160) = -1LL;
        v13 = LODWORD(v6[v8 + 1]);
        v14 = &v6[v8][v13];
        v15 = -1LL;
        do
          ++v15;
        while ( v14[v15] );
        sub_180062A10(v13, -1LL, v14, v15, v17, (char **)(a1 + 144));
LABEL_33:
        v4 = 0;
        goto LABEL_34;
      }
      v3 = 0;
LABEL_34:
      ++v7;
      v8 += 4LL;
      v2 = v20;
    }
    while ( v3 >= 0 );
  }
LABEL_35:
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1802019B4(v2, &stru_180622960, (unsigned int)v3);
LABEL_37:
  if ( v3 < 0 && !*(_DWORD *)(a1 + 136) )
    *(_DWORD *)(a1 + 136) = 12;
  return (unsigned int)v3;
}
