/*
 * XREFs of sub_1803851C8 @ 0x1803851C8
 * Callers:
 *     sub_180386940 @ 0x180386940 (sub_180386940.c)
 * Callees:
 *     sub_1800F5B38 @ 0x1800F5B38 (sub_1800F5B38.c)
 *     sub_1803784F4 @ 0x1803784F4 (sub_1803784F4.c)
 *     sub_180378720 @ 0x180378720 (sub_180378720.c)
 *     sub_1803855C0 @ 0x1803855C0 (sub_1803855C0.c)
 *     sub_18038608C @ 0x18038608C (sub_18038608C.c)
 */

__int64 __fastcall sub_1803851C8(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  __int16 v5; // edi^2
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  _QWORD *v11; // rax
  HWND v13; // rcx
  UINT v14; // eax
  HWND v15; // rcx
  int v16; // eax
  HWND v17; // rcx
  __int64 v18; // rdi

  v5 = HIWORD(a4);
  v7 = a3 - 2;
  if ( !v7 )
  {
    sub_1803784F4(a1);
    return 1LL;
  }
  v8 = v7 - 76;
  if ( v8 )
  {
    v9 = v8 - 194;
    if ( !v9 )
    {
      v11 = *(_QWORD **)(a1 + 1288);
      *(_QWORD *)(a1 + 16) = a2;
      *v11 = a2;
      *(_QWORD *)(a1 + 1368) = GetParent(*(HWND *)(a1 + 16));
      sub_180378720(a1);
      return 1LL;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      if ( (unsigned __int16)a4 >= 0x3313u
        && ((unsigned __int16)a4 <= 0x3315u
         || (_WORD)a4 == 13154
         && sub_1800F5B38(
              hInstance,
              (LPCWSTR)((*(_DWORD *)(a1 + 1300) != 0) + 1054LL),
              *(HWND *)(a1 + 16),
              sub_1803867A0,
              a1))
        && !v5 )
      {
        SendMessageW(*(HWND *)(a1 + 1368), 0x468u, *(_QWORD *)(a1 + 16), 0LL);
      }
      return 1LL;
    }
    if ( v10 == 2 )
    {
      sub_18038608C();
      return 1LL;
    }
    return 0LL;
  }
  if ( *(_DWORD *)(a5 + 16) != -202 )
    return 0LL;
  v13 = *(HWND *)(a1 + 1368);
  if ( v13 )
    EnableWindow(v13, 0);
  v14 = IsDlgButtonChecked(*(HWND *)(a1 + 16), 13075);
  v15 = *(HWND *)(a1 + 16);
  *(_DWORD *)(a1 + 1332) = v14;
  *(_DWORD *)(a1 + 1336) = IsDlgButtonChecked(v15, 13076);
  if ( !*(_BYTE *)(a1 + 42) )
    *(_DWORD *)(a1 + 1340) = IsDlgButtonChecked(*(HWND *)(a1 + 16), 13077);
  v16 = sub_1803855C0((void *)a1, (LPTHREAD_START_ROUTINE)sub_180386820);
  v17 = *(HWND *)(a1 + 1368);
  v18 = v16;
  if ( v17 )
    EnableWindow(v17, 1);
  return v18;
}
