/*
 * XREFs of sub_180039910 @ 0x180039910
 * Callers:
 *     sub_18003435C @ 0x18003435C (sub_18003435C.c)
 *     SHELL32_LookupBackIconIndex @ 0x180039840 (SHELL32_LookupBackIconIndex.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     sub_18008F760 @ 0x18008F760 (sub_18008F760.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A5800 @ 0x1800A5800 (sub_1800A5800.c)
 *     sub_1800A8E64 @ 0x1800A8E64 (sub_1800A8E64.c)
 *     sub_1800B7F74 @ 0x1800B7F74 (sub_1800B7F74.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     sub_18026DFC8 @ 0x18026DFC8 (sub_18026DFC8.c)
 */

__int64 __fastcall sub_180039910(__int64 a1, const WCHAR *a2, __int64 a3, unsigned int a4)
{
  _QWORD *v6; // rsi
  __int64 v7; // rbp
  __int64 v8; // r14
  const WCHAR *FileNameW; // rax
  signed int v10; // edi
  unsigned int v11; // r13d
  __int64 v12; // rax
  __int64 v14; // r8
  const void *v15; // r12
  __int64 v16; // rdx
  int v17; // ecx
  int v18; // r14d
  const void *v19; // rcx
  int v20; // r14d
  _DWORD *v21; // rcx
  int v22; // esi
  __int64 v23; // rax
  __int64 v24; // rbx
  char v25; // al
  int v27; // eax
  __int64 v28; // [rsp+30h] [rbp-278h] BYREF
  __int64 v29; // [rsp+38h] [rbp-270h]
  __int64 v30; // [rsp+40h] [rbp-268h]
  WCHAR DestStr[264]; // [rsp+50h] [rbp-258h] BYREF

  v6 = qword_1806D71A8;
  v7 = (int)a3;
  if ( (qword_1806DA480 & 0x1000000) != 0 )
    sub_1800C9170(a1, &unk_1806038D8, a3, 1LL, &v28);
  v8 = v6[7];
  FileNameW = PathFindFileNameW(a2);
  v10 = 0;
  v11 = -1;
  if ( StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v12 = -1LL;
    while ( a2[++v12] != 0 )
      ;
    if ( LCMapStringW(0x400u, 0x100u, a2, v12 + 1, DestStr, 260) )
      v15 = (const void *)sub_18008F760(v8, DestStr);
    else
      v15 = 0LL;
  }
  else
  {
    v15 = (const void *)sub_18008F760(v8, L"shell32.dll");
  }
  if ( (a4 & 8) == 0 || (a4 & 0x20) != 0 )
  {
    v16 = 0LL;
    if ( (a4 & 1) != 0 )
      v16 = 16LL;
    if ( (a4 & 0x200) != 0 )
      v16 = (unsigned int)v16 | 0x20;
    if ( (a4 & 0x400) != 0 )
      v16 = (unsigned int)v16 | 0x40;
    v17 = v16 | 0x80;
    if ( (a4 & 0x28) != 0 )
      v17 = v16;
    v18 = v17 | 0x100;
    if ( (a4 & 0x800) == 0 )
      v18 = v17;
    if ( (a4 & 0x2000) != 0 )
      v18 |= 0x400u;
    if ( (a4 & 0x1000) != 0 )
      v18 |= 0x200u;
    v19 = (const void *)v6[8];
    v20 = v18 | 1;
    if ( v15 == v19 )
    {
      if ( (unsigned int)v7 <= 0xB4 && (word_1805FB740[4 * v7 + 3] & 1) != 0 && !word_1805FB740[4 * v7 + 2] )
        LODWORD(v7) = -word_1805FB740[4 * v7];
      v29 = v6[8];
      v28 = (unsigned __int16)v20;
      v30 = (unsigned int)v7;
      sub_1800B7F74(v6, &v28);
      v11 = sub_1800A5800(v6 + 5, v29, (unsigned int)v30, (unsigned __int16)v28);
    }
    else if ( v15 )
    {
      v21 = (_DWORD *)v6[5];
      v22 = v21 ? *v21 : 0;
      v23 = sub_1800A0920(v21, 0LL);
      if ( v22 > 0 )
      {
        v24 = v23 + 8;
        do
        {
          if ( *(_DWORD *)(v24 + 8) == (_DWORD)v7 )
          {
            v19 = (const void *)*(unsigned __int16 *)(v24 - 8);
            if ( (_DWORD)v19 == v20 )
            {
              v19 = (const void *)(((unsigned __int8)v19 & 3u) - 1);
              if ( (_DWORD)v19 )
              {
                if ( (_DWORD)v19 == 1 )
                {
                  v27 = sub_18004C818(v15, 0LL);
                  v19 = (const void *)*(unsigned __int16 *)(v24 + 8);
                  if ( v27 == (_DWORD)v19 && !memcmp(v15, *(const void **)v24, *(unsigned __int16 *)(v24 + 8)) )
                  {
LABEL_35:
                    v11 = v10;
                    break;
                  }
                }
              }
              else if ( *(const void **)v24 == v15 )
              {
                goto LABEL_35;
              }
            }
          }
          ++v10;
          v24 += 24LL;
        }
        while ( v10 < v22 );
      }
    }
  }
  else
  {
    v11 = sub_1800A8E64(v6 + 3, v15, (unsigned int)v7, a4);
  }
  v25 = BYTE3(qword_1806DA480);
  if ( (qword_1806DA480 & 0x1000000) != 0 )
  {
    sub_1800C9170(v19, &unk_180603968, v14, 1LL, &v28);
    v25 = BYTE3(qword_1806DA480);
  }
  if ( v11 == -1 && (v25 & 1) != 0 )
    sub_18026DFC8(v19, v16, a2, (unsigned int)v7);
  return v11;
}
