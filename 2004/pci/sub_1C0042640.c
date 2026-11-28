/*
 * XREFs of sub_1C0042640 @ 0x1C0042640
 * Callers:
 *     sub_1C00541DC @ 0x1C00541DC (sub_1C00541DC.c)
 * Callees:
 *     sub_1C0005620 @ 0x1C0005620 (sub_1C0005620.c)
 *     sub_1C00057A0 @ 0x1C00057A0 (sub_1C00057A0.c)
 *     sub_1C0005AB4 @ 0x1C0005AB4 (sub_1C0005AB4.c)
 *     sub_1C00068A0 @ 0x1C00068A0 (sub_1C00068A0.c)
 *     sub_1C00078A0 @ 0x1C00078A0 (sub_1C00078A0.c)
 *     sub_1C000E810 @ 0x1C000E810 (sub_1C000E810.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C001A8F8 @ 0x1C001A8F8 (sub_1C001A8F8.c)
 *     sub_1C001AAD4 @ 0x1C001AAD4 (sub_1C001AAD4.c)
 *     sub_1C002503C @ 0x1C002503C (sub_1C002503C.c)
 *     sub_1C0025170 @ 0x1C0025170 (sub_1C0025170.c)
 *     sub_1C0040DE0 @ 0x1C0040DE0 (sub_1C0040DE0.c)
 *     sub_1C0042A34 @ 0x1C0042A34 (sub_1C0042A34.c)
 *     sub_1C0042C40 @ 0x1C0042C40 (sub_1C0042C40.c)
 *     sub_1C004AE04 @ 0x1C004AE04 (sub_1C004AE04.c)
 *     sub_1C00533F0 @ 0x1C00533F0 (sub_1C00533F0.c)
 *     sub_1C0053F8C @ 0x1C0053F8C (sub_1C0053F8C.c)
 */

char __fastcall sub_1C0042640(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4, unsigned __int8 a5)
{
  unsigned __int8 v6; // r13
  __int64 v7; // rax
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rbp
  __int64 v11; // rbx
  int v12; // edi
  __int64 v13; // r8
  __int64 v14; // rdx
  char v15; // r12
  __int64 v16; // r15
  unsigned int v17; // r8d
  unsigned int v18; // edx
  int v19; // r14d
  int v20; // r13d
  __int64 v21; // rdi
  __int64 v22; // rax
  int v24; // [rsp+20h] [rbp-D8h]
  int v28; // [rsp+68h] [rbp-90h] BYREF
  __m128 v29[4]; // [rsp+70h] [rbp-88h] BYREF

  v6 = a4;
  LOBYTE(v7) = (unsigned __int8)sub_1C000FAC0(v29, 0, 0x40uLL);
  v9 = a3;
  v10 = 0LL;
  v11 = a3;
  v12 = 1;
  while ( v12 == 1 )
  {
LABEL_3:
    if ( *(_BYTE *)(v11 + 63) > v6 )
    {
      *(_BYTE *)(v11 + 98) = 1;
      v21 = a2;
      if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
        sub_1C002503C(
          *(_QWORD *)(a2 + 864),
          (unsigned __int8)*(_DWORD *)(v11 + 52) >> 5,
          *(_DWORD *)(v11 + 52) & 0x1F,
          v8,
          v24);
LABEL_25:
      v7 = *(_QWORD *)(v11 + 104);
      if ( !*(_QWORD *)(v7 + 112) )
      {
        if ( *(_BYTE *)(v11 + 135) )
        {
          if ( !*(_BYTE *)(v11 + 99) && !*(_BYTE *)(v11 + 133) && !*(_BYTE *)(v11 + 98) )
          {
            *(_QWORD *)(v7 + 112) = 0x100000LL;
            v7 = *(_QWORD *)(v11 + 104);
            *(_QWORD *)(v7 + 120) = 0x100000LL;
            if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
              LOBYTE(v7) = sub_1C0025170(
                             *(_QWORD *)(v21 + 864),
                             *(_DWORD *)(v11 + 52) & 0x1F,
                             (__int64)&off_1C0034000,
                             v8,
                             v24);
          }
        }
      }
      if ( v10 )
        LOBYTE(v7) = sub_1C00533F0(a1, v10, v11, a5);
      if ( *(_BYTE *)(v11 + 134) && *(_BYTE *)(v11 + 122) )
        LOBYTE(v7) = sub_1C001A8F8(a1, *(_DWORD *)(v11 + 68), *(_DWORD *)(v11 + 52));
      v8 = *(unsigned int *)(v11 + 116);
      if ( (_DWORD)v8 )
        LOBYTE(v7) = sub_1C00068A0(a1, *(_DWORD *)(v11 + 68), *(_DWORD *)(v11 + 52), v8, 0LL);
      if ( v10 && a5 )
      {
        *(_WORD *)(v11 + 62) = 0;
        *(_QWORD *)(v11 + 68) = 0LL;
        *(_BYTE *)(v11 + 64) = 0;
      }
      v9 = a3;
      v12 = 0;
    }
    else
    {
      if ( !(unsigned __int8)sub_1C0042C40(a1, v11, &off_1C0034000) )
      {
        v21 = a2;
        *(_DWORD *)(*(_QWORD *)(v11 + 104) + 76LL) = *(unsigned __int8 *)(v11 + 96);
        *(_BYTE *)(*(_QWORD *)(v11 + 104) + 68LL) = *(_BYTE *)(v11 + 63);
        *(_BYTE *)(*(_QWORD *)(v11 + 104) + 69LL) = *(_BYTE *)(v11 + 63) - 1 + *(_BYTE *)(v11 + 97);
        *(_BYTE *)(*(_QWORD *)(v11 + 104) + 71LL) = *(_BYTE *)(v11 + 97);
        if ( v10 )
          sub_1C0040DE0(
            v11,
            a1,
            *(_DWORD *)(v11 + 68),
            *(_DWORD *)(v11 + 52),
            1,
            *(_QWORD *)(v10 + 104),
            *(_QWORD *)(a2 + 864));
        if ( *(_BYTE *)(v11 + 133) )
        {
          v22 = *(_QWORD *)(v11 + 104);
          ++*(_BYTE *)(v11 + 99);
          ++*(_DWORD *)(v22 + 84);
        }
        sub_1C0053F8C(v11, *(_QWORD *)(a2 + 864));
        goto LABEL_25;
      }
      sub_1C0005620(
        *(unsigned __int16 *)(v11 + 60),
        *(_BYTE *)(v11 + 63),
        *(_DWORD *)(v11 + 56) & 0x1F,
        (unsigned __int8)*(_DWORD *)(v11 + 56) >> 5);
      v13 = *(unsigned int *)(v11 + 56);
      v14 = *(unsigned int *)(v11 + 72);
      ++*(_BYTE *)(v11 + 98);
      v15 = sub_1C0005AB4(a1, v14, v13) & 0x7F;
      v16 = 0LL;
      if ( v15 != 1
        || (v7 = sub_1C004AE04(
                   a1,
                   v11,
                   *(unsigned __int16 *)(v11 + 60),
                   *(unsigned __int8 *)(v11 + 63),
                   *(_DWORD *)(v11 + 56),
                   0,
                   0LL),
            v9 = a3,
            (v16 = v7) != 0) )
      {
        v17 = *(_DWORD *)(v11 + 56);
        v18 = *(_DWORD *)(v11 + 72);
        v28 = 0;
        LODWORD(v7) = sub_1C00068A0(a1, v18, v17, 1, &v28);
        v19 = v28;
        v20 = v7;
        if ( v16 )
          *(_DWORD *)(v16 + 116) = v28;
        if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
          LOBYTE(v7) = sub_1C00057A0(
                         *(_QWORD *)(a2 + 864),
                         (unsigned __int8)*(_DWORD *)(v11 + 56) >> 5,
                         *(_DWORD *)(v11 + 56) & 0x1F,
                         v8,
                         v24);
        if ( v15 == 1 )
        {
          v6 = a4;
          v10 = v11;
          v9 = a3;
          v11 = v16;
        }
        else
        {
          if ( !v15 )
          {
            if ( v20 >= 0 )
            {
              if ( v19 != 1 )
              {
                sub_1C00078A0(a1, *(_DWORD *)(v11 + 72), *(_DWORD *)(v11 + 56), (unsigned __int8 *)v29, 0, 64);
                if ( v29[0].m128_i16[0] == -32634
                  && v29[0].m128_i8[11] == 12
                  && v29[0].m128_i8[10] == 3
                  && v29[0].m128_i8[9] == 48 )
                {
                  sub_1C001AAD4(a1, *(_DWORD *)(v11 + 72), *(_DWORD *)(v11 + 56), v29[0].m128_i16[2] | 4);
                  sub_1C001AAD4(a1, *(_DWORD *)(v11 + 72), *(_DWORD *)(v11 + 56), v29[0].m128_i16[2]);
                }
              }
              *(_BYTE *)(v11 + 121) |= sub_1C0042A34(a1, *(unsigned int *)(v11 + 72), *(unsigned int *)(v11 + 56));
              sub_1C0040DE0(
                v11,
                a1,
                *(_DWORD *)(v11 + 72),
                *(_DWORD *)(v11 + 56),
                0,
                *(_QWORD *)(v11 + 104),
                *(_QWORD *)(a2 + 864));
            }
            LOBYTE(v7) = sub_1C000E810(a1, *(_DWORD *)(v11 + 72), *(_DWORD *)(v11 + 56), *(_BYTE *)(v11 + 134));
            *(_BYTE *)(v11 + 97) += v7;
          }
          v6 = a4;
          v9 = a3;
          if ( v19 )
          {
            LOBYTE(v7) = sub_1C00068A0(a1, *(_DWORD *)(v11 + 72), *(_DWORD *)(v11 + 56), v19, 0LL);
            v9 = a3;
          }
        }
      }
    }
  }
  if ( v11 != v9 )
  {
    v11 = v10;
    v12 = 1;
    v10 = *(_QWORD *)(v10 + 40);
    goto LABEL_3;
  }
  return v7;
}
