/*
 * XREFs of sub_18003B620 @ 0x18003B620
 * Callers:
 *     sub_1800364E0 @ 0x1800364E0 (sub_1800364E0.c)
 *     SHELL32_SHAddSparseIcon_0 @ 0x18026E06C (SHELL32_SHAddSparseIcon_0.c)
 * Callees:
 *     sub_1800345A4 @ 0x1800345A4 (sub_1800345A4.c)
 *     sub_18003A330 @ 0x18003A330 (sub_18003A330.c)
 *     sub_18003B9E8 @ 0x18003B9E8 (sub_18003B9E8.c)
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     sub_18008F770 @ 0x18008F770 (sub_18008F770.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AA970 @ 0x1800AA970 (sub_1800AA970.c)
 *     sub_1800B02F0 @ 0x1800B02F0 (sub_1800B02F0.c)
 *     sub_1800B7F74 @ 0x1800B7F74 (sub_1800B7F74.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18026D2D8 @ 0x18026D2D8 (sub_18026D2D8.c)
 */

__int64 __fastcall sub_18003B620(_QWORD *a1, void *a2, int a3, WCHAR *a4, int a5, __int16 a6)
{
  unsigned int v8; // esi
  __int64 v9; // rdi
  const WCHAR *FileNameW; // rax
  __int64 v11; // rax
  const void *v13; // r15
  int *v14; // rcx
  int v15; // ebx
  int v16; // r14d
  int v17; // r12d
  int v18; // esi
  int v19; // edi
  __int64 v20; // rax
  __int64 v21; // rbx
  int v22; // eax
  __int64 v23; // rcx
  char *v24; // r15
  int v26; // ecx
  int v27; // ecx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r14
  __int128 v31; // xmm6
  __int64 v32; // rax
  void (__fastcall *v33)(_QWORD *, __int128 *, _QWORD, HGDIOBJ); // rdi
  __int64 v34; // rax
  unsigned int v35; // eax
  int v36; // [rsp+30h] [rbp-D0h]
  HGDIOBJ ho; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v38; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v39; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v40; // [rsp+58h] [rbp-A8h]
  __int128 v41; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR DestStr[264]; // [rsp+70h] [rbp-90h] BYREF

  LODWORD(v38) = a3;
  ho = a2;
  if ( (a6 & 3) != 1 || *a4 )
  {
    v39 = 0LL;
    LOWORD(v39) = a6;
    v8 = -1;
    v40 = 0LL;
    v36 = 1;
    switch ( a6 & 3 )
    {
      case 1:
        v9 = a1[7];
        LODWORD(v40) = a5;
        FileNameW = PathFindFileNameW(a4);
        if ( StrCmpICW(FileNameW, L"shell32.dll") )
        {
          v11 = -1LL;
          while ( a4[++v11] != 0 )
            ;
          if ( LCMapStringW(0x400u, 0x100u, a4, v11 + 1, DestStr, 260) )
            v13 = (const void *)sub_18008F770(v9, DestStr);
          else
            v13 = 0LL;
        }
        else
        {
          v13 = (const void *)sub_18008F770(v9, L"shell32.dll");
        }
        *((_QWORD *)&v39 + 1) = v13;
        if ( v13 != (const void *)a1[8] )
        {
LABEL_10:
          if ( !v13 )
            goto LABEL_56;
          goto LABEL_11;
        }
        sub_1800B7F74(a1, &v39);
        break;
      case 2:
        WORD1(v40) = a5;
        v35 = sub_18004C818(a4, 0LL);
        if ( v35 < 0x10000 )
        {
          LOWORD(v40) = v35;
          v13 = (const void *)SHELL32_20(a4);
          *((_QWORD *)&v39 + 1) = v13;
          goto LABEL_10;
        }
        break;
      case 3:
        v13 = (const void *)*((_QWORD *)&v39 + 1);
LABEL_11:
        if ( !v13 )
          goto LABEL_20;
        v14 = (int *)a1[5];
        v15 = -1;
        v16 = v40;
        v17 = (unsigned __int16)v39;
        if ( v14 )
          v18 = *v14;
        else
          v18 = 0;
        v19 = 0;
        v20 = sub_1800A0920(v14, 0LL);
        if ( v18 > 0 )
        {
          v21 = v20 + 8;
          while ( 1 )
          {
            if ( *(_DWORD *)(v21 + 8) == v16 )
            {
              v26 = *(unsigned __int16 *)(v21 - 8);
              if ( v26 == v17 )
              {
                v27 = (v26 & 3) - 1;
                if ( v27 )
                {
                  if ( v27 == 1
                    && (unsigned int)sub_18004C818(v13, 0LL) == *(unsigned __int16 *)(v21 + 8)
                    && !memcmp(v13, *(const void **)v21, *(unsigned __int16 *)(v21 + 8)) )
                  {
LABEL_55:
                    v15 = v19;
                    break;
                  }
                }
                else if ( *(const void **)v21 == v13 )
                {
                  goto LABEL_55;
                }
              }
            }
            ++v19;
            v21 += 24LL;
            if ( v19 >= v18 )
            {
              v15 = -1;
              break;
            }
          }
        }
        v8 = v15;
        if ( v15 < 0 )
        {
LABEL_20:
          v22 = sub_18003B9E8(a1);
          v8 = v22;
          if ( v22 < 0 )
            goto LABEL_56;
          sub_1800AA970(a1[5], (unsigned int)v22, &v39);
          v36 = 0;
        }
        if ( (_DWORD)v38 )
        {
          v41 = 0LL;
          if ( (v39 & 3) != 0
            && ((unsigned __int8)v39 & 3u) <= 2
            && (int)sub_18003A330((__int16 *)&v39, (unsigned __int64 *)&v41) >= 0 )
          {
            v24 = (char *)ho;
            if ( (*(_QWORD *)ho || *((_QWORD *)ho + 1)) && (int)sub_1800345A4(v23, &v38) >= 0 )
            {
              v30 = 48LL;
              v31 = v41;
              do
              {
                if ( *(_QWORD *)&v24[v30 - 48] )
                {
                  v32 = Global_WindowsStorage_Untyped_rgshil(v29, v28);
                  if ( (int)sub_1800B02F0(*(_QWORD *)&v24[v30 - 48], *(unsigned int *)(v30 + v32), &ho) >= 0 )
                  {
                    v33 = *(void (__fastcall **)(_QWORD *, __int128 *, _QWORD, HGDIOBJ))(*v38 + 24LL);
                    v34 = Global_WindowsStorage_Untyped_rgshil(*v38, v28);
                    v41 = v31;
                    v33(v38, &v41, *(unsigned int *)(v30 + v34), ho);
                    DeleteObject(ho);
                  }
                }
                v30 += 8LL;
              }
              while ( v30 <= 56 );
              (*(void (__fastcall **)(_QWORD *))(*v38 + 16LL))(v38);
            }
          }
        }
        goto LABEL_28;
      default:
LABEL_28:
        if ( !v36 )
          return v8;
LABEL_56:
        sub_18026D2D8(&v39, a1[7]);
        return v8;
    }
    v13 = (const void *)*((_QWORD *)&v39 + 1);
    goto LABEL_10;
  }
  return -1LL;
}
