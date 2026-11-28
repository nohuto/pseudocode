/*
 * XREFs of SHELL32_HandleUnrecognizedFileSystem_0 @ 0x18021F9B4
 * Callers:
 *     SHELL32_HandleUnrecognizedFileSystem @ 0x1802A9FA0 (SHELL32_HandleUnrecognizedFileSystem.c)
 *     sub_180454A1C @ 0x180454A1C (sub_180454A1C.c)
 *     sub_180455888 @ 0x180455888 (sub_180455888.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800FB2E4 @ 0x1800FB2E4 (sub_1800FB2E4.c)
 *     sub_1800FCCD0 @ 0x1800FCCD0 (sub_1800FCCD0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801D9D68 @ 0x1801D9D68 (sub_1801D9D68.c)
 *     sub_18021A2DC @ 0x18021A2DC (sub_18021A2DC.c)
 *     sub_180222868 @ 0x180222868 (sub_180222868.c)
 *     SHFormatDrive @ 0x180223CA0 (SHFormatDrive.c)
 *     sub_180352310 @ 0x180352310 (sub_180352310.c)
 *     sub_1804278D8 @ 0x1804278D8 (sub_1804278D8.c)
 *     sub_18055B45C @ 0x18055B45C (sub_18055B45C.c)
 */

__int64 __fastcall SHELL32_HandleUnrecognizedFileSystem_0(HWND hwnd, __int64 a2, char a3, volatile signed __int32 *a4)
{
  int v8; // esi
  int v9; // ebx
  __int64 v10; // rcx
  char v11; // dl
  unsigned int v12; // r13d
  UINT v13; // ebx
  bool v14; // zf
  BOOL v15; // ebx
  _QWORD v17[20]; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+E0h] [rbp-20h] BYREF
  volatile signed __int32 *v19; // [rsp+E8h] [rbp-18h] BYREF
  wchar_t v20[16]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR Buffer[256]; // [rsp+110h] [rbp+10h] BYREF
  char v22[512]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR RootPathName[264]; // [rsp+510h] [rbp+410h] BYREF

  v8 = 1;
  if ( (int)sub_1800FCCD0(a4, &v19) < 0 || (v9 = sub_180352310(v19), sub_180045DDC(v10), !v9) )
  {
    v8 = sub_180222868(a4, &v18, v20);
    if ( v8 >= 0 )
    {
      v11 = a3;
      if ( (unsigned int)(a3 - 65) > 0x19 )
        v11 = a3 - 32;
      v12 = v11;
      v13 = v11 - 65;
      api_ms_win_shcore_path_l1_1_0_172(&v19, v13);
      WORD1(v19) = 0;
      if ( v18 )
      {
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
          sub_1801D9D68(*((_QWORD *)off_1806D3008 + 2), 0xAu, (__int64)&unk_180628DE0, v20);
        ShellMessageBoxWrapW(hInstance, hwnd, 28748LL, 4219LL, 64);
      }
      else if ( (int)sub_180055790(RootPathName, 260LL, (__int64)(a4 + 13)) >= 0
             && sub_1800FB2E4((__int64)RootPathName)
             && !GetVolumeInformationW(RootPathName, 0LL, 0, 0LL, 0LL, 0LL, 0LL, 0)
             && GetLastError() == 1005 )
      {
        sub_18021A2DC((__int64)hwnd, a2, 1LL);
        LoadStringW(hInstance, 0x1001u, Buffer, 256);
        sub_180056860(v22, 256LL, (const char *)Buffer, v12);
        memset(v17, 0, sizeof(v17));
        *(_QWORD *)((char *)&v17[1] + 4) = hInstance;
        LODWORD(v17[0]) = 160;
        *(_QWORD *)((char *)&v17[5] + 4) = v22;
        *(_QWORD *)((char *)v17 + 4) = hwnd;
        v17[8] = &unk_180628D00;
        *(_QWORD *)((char *)&v17[3] + 4) = 4125LL;
        *(_QWORD *)((char *)&v17[6] + 4) = 4124LL;
        HIDWORD(v17[7]) = 1;
        LODWORD(v17[3]) = 8;
        LODWORD(v17[9]) = 6;
        sub_18055B45C(v17, &v18, 0LL, 0LL);
        sub_18021A2DC((__int64)hwnd, a2, 0LL);
        if ( v18 == 6 )
        {
          sub_18021A2DC((__int64)hwnd, a2, 1LL);
          if ( (unsigned int)SHCORE_174(v13) == 5 )
            v14 = (unsigned int)sub_1804278D8(hwnd, v13, 0LL) == 0;
          else
            v14 = ((SHFormatDrive(hwnd, v13, 0xFFFFu, 0) + 3) & 0xFFFFFFFD) == 0;
          v15 = v14;
          sub_18021A2DC((__int64)hwnd, a2, 0LL);
          if ( v15 )
          {
            sub_18021A2DC((__int64)hwnd, a2, 1LL);
            LoadStringW(hInstance, 0x100Au, Buffer, 256);
            sub_180056860(v22, 256LL, (const char *)Buffer, &v19);
            memset(v17, 0, sizeof(v17));
            *(_QWORD *)((char *)&v17[1] + 4) = hInstance;
            LODWORD(v17[0]) = 160;
            *(_QWORD *)((char *)&v17[5] + 4) = v22;
            *(_QWORD *)((char *)v17 + 4) = hwnd;
            *(_QWORD *)((char *)&v17[3] + 4) = 4219LL;
            *(_QWORD *)((char *)&v17[6] + 4) = 4107LL;
            LODWORD(v17[3]) = 32;
            LODWORD(v17[9]) = 8;
            sub_18055B45C(v17, 0LL, 0LL, 0LL);
            sub_18021A2DC((__int64)hwnd, a2, 0LL);
            return (unsigned int)-2147467259;
          }
          else
          {
            return 0;
          }
        }
      }
    }
  }
  return (unsigned int)v8;
}
