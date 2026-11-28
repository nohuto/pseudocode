/*
 * XREFs of sub_18021EA74 @ 0x18021EA74
 * Callers:
 *     sub_18021EEA0 @ 0x18021EEA0 (sub_18021EEA0.c)
 *     sub_18021FE14 @ 0x18021FE14 (sub_18021FE14.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801117F8 (__report_rangecheckfailure.c)
 *     sub_18021DAD0 @ 0x18021DAD0 (sub_18021DAD0.c)
 *     sub_18021F624 @ 0x18021F624 (sub_18021F624.c)
 *     sub_18021F6A0 @ 0x18021F6A0 (sub_18021F6A0.c)
 *     sub_1805219D4 @ 0x1805219D4 (sub_1805219D4.c)
 */

int __fastcall sub_18021EA74(HWND a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // r14
  WPARAM v5; // rax
  WPARAM v6; // rbx
  unsigned __int64 v7; // rbx
  HWND DlgItem; // rax
  HWND v9; // r15
  int v10; // esi
  unsigned int *i; // rbx
  WCHAR *v12; // rdx
  unsigned int v13; // ecx
  int v14; // eax
  int v15; // ebx
  HWND v16; // rax
  __int64 v18; // [rsp+28h] [rbp-D8h]
  HLOCAL hMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v20[64]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v21[64]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR Buffer[64]; // [rsp+140h] [rbp+40h] BYREF
  WCHAR String[264]; // [rsp+1C0h] [rbp+C0h] BYREF

  v3 = sub_18021F624(a1);
  v4 = v3;
  if ( v3 )
  {
    v5 = sub_18021F6A0((LPCWSTR)(v3 + 136));
    v6 = v5;
    if ( v5 )
      SendDlgItemMessageW(*(HWND *)(a2 + 104), 28679, 0xC5u, v5, 0LL);
    if ( *(_WORD *)(a2 + 148) )
    {
      sub_180055790(String, 260LL, a2 + 148);
      if ( v6 )
      {
        v7 = v6;
        if ( v7 >= 260 )
          _report_rangecheckfailure();
        String[v7] = 0;
      }
      DlgItem = GetDlgItem(*(HWND *)(a2 + 104), 28679);
      SetWindowTextW(DlgItem, String);
    }
    v9 = GetDlgItem(*(HWND *)(a2 + 104), 28680);
    SendMessageW(v9, 0x14Bu, 0LL, 0LL);
    LoadStringW(hInstance, 0x703Du, Buffer, 64);
    LoadStringW(hInstance, 0x703Eu, v21, 64);
    LoadStringW(hInstance, 0x703Cu, v20, 64);
    v10 = sub_18021DAD0(v9, (LPARAM)v20, 0);
    SendMessageW(v9, 0x14Eu, 0LL, 0LL);
    for ( i = (unsigned int *)(v4 + 8); v10 != -1 && *i; ++i )
    {
      v12 = v21;
      v13 = *i;
      if ( *i <= 0x2000 )
        v12 = Buffer;
      else
        v13 = *i >> 10;
      LODWORD(v18) = v13;
      if ( (int)((__int64 (__fastcall *)(__int64, WCHAR *, _QWORD, _QWORD, HLOCAL *, __int64))sub_1805219D4)(
                  1024LL,
                  v12,
                  0LL,
                  0LL,
                  hMem,
                  v18) >= 0 )
      {
        v14 = sub_18021DAD0(v9, (LPARAM)hMem[0], *i);
        v10 = v14;
        if ( v14 != -1 && *i == *(_DWORD *)(v4 + 4) )
          SendMessageW(v9, 0x14Eu, v14, 0LL);
        LocalFree(hMem[0]);
      }
    }
    CheckDlgButton(*(HWND *)(a2 + 104), 28674, *(_DWORD *)(a2 + 840));
    v15 = *(_DWORD *)(a2 + 840);
    v16 = GetDlgItem(*(HWND *)(a2 + 104), 28674);
    LODWORD(v3) = EnableWindow(v16, v15);
  }
  return v3;
}
