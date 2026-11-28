/*
 * XREFs of sub_140033024 @ 0x140033024
 * Callers:
 *     sub_140032634 @ 0x140032634 (sub_140032634.c)
 * Callees:
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     sub_140024344 @ 0x140024344 (sub_140024344.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140039660 @ 0x140039660 (sub_140039660.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_1400666F0 @ 0x1400666F0 (sub_1400666F0.c)
 */

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_140033024(__int64 a1, int a2, HANDLE *a3)
{
  __int64 v6; // r9
  _WORD *v7; // rax
  __int64 v8; // rax
  __int64 v9; // r9
  unsigned int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // [rsp+0h] [rbp-100h] BYREF
  __int64 v16; // [rsp+20h] [rbp-E0h]
  __int64 v17; // [rsp+28h] [rbp-D8h]
  __int64 v18; // [rsp+30h] [rbp-D0h]
  __int64 v19; // [rsp+38h] [rbp-C8h]
  __int64 v20; // [rsp+40h] [rbp-C0h]
  HANDLE v21[4]; // [rsp+50h] [rbp-B0h] BYREF
  _STARTUPINFOW v22; // [rsp+70h] [rbp-90h] BYREF
  wchar_t v23[2344]; // [rsp+E0h] [rbp-20h] BYREF

  memset(&v15 - 588, 0, 0x1248uLL);
  memset(&v22, 0, sizeof(v22));
  v6 = *(_QWORD *)(a1 + 16);
  memset(v21, 0, 24);
  if ( v6 && *(_QWORD *)(a1 + 24) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_1400666F0(*((_QWORD *)off_1400A5178 + 2), 11, (unsigned int)&unk_140092808, v6, *(_QWORD *)(a1 + 24));
    }
    v7 = *(_WORD **)(a1 + 80);
    if ( v7 && *v7 )
    {
      v13 = *(unsigned int *)(a1 + 64);
      v20 = *(_QWORD *)(a1 + 80);
      v14 = *(_QWORD *)(a1 + 24);
      LODWORD(v19) = a2;
      v18 = v14;
      v17 = *(_QWORD *)(a1 + 16);
      LODWORD(v16) = *(_DWORD *)(a1 + 76);
      sub_1400221D0(v23, 2340LL, L"-s %ld -f %ld -t %s -m %s -a %d -u %ws", v13, v16, v17, v14, v19, v20);
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 24);
      v9 = *(unsigned int *)(a1 + 64);
      LODWORD(v19) = a2;
      v18 = v8;
      v17 = *(_QWORD *)(a1 + 16);
      LODWORD(v16) = *(_DWORD *)(a1 + 76);
      sub_1400221D0(v23, 2340LL, L"-s %ld -f %ld -t %s -m %s -a %d", v9, v16, v17, v8, v19);
    }
    v22.lpDesktop = (LPWSTR)L"Winsta0\\Default";
    v22.cb = 104;
    v22.wShowWindow = 0;
    v10 = sub_140024344(
            qword_1400AAC68,
            (const WCHAR *)L"wlrmdr.exe",
            (WCHAR *)v23,
            8,
            &v22,
            (LPPROCESS_INFORMATION)v21,
            0);
    v11 = v10;
    if ( v10 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 12LL, &unk_140092808, v10);
      }
    }
    else
    {
      CloseHandle(v21[1]);
      if ( a3 )
        *a3 = v21[0];
      else
        CloseHandle(v21[0]);
    }
    return v11;
  }
  else
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_1400666F0(*((_QWORD *)off_1400A5178 + 2), 10, (unsigned int)&unk_140092808, v6, *(_QWORD *)(a1 + 24));
    }
    return 87LL;
  }
}
