/*
 * XREFs of sub_18021F370 @ 0x18021F370
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     SHELL32_CDBurn_OnMediaChange_0 @ 0x1800FC924 (SHELL32_CDBurn_OnMediaChange_0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C7DE4 @ 0x1801C7DE4 (sub_1801C7DE4.c)
 *     sub_1801C9314 @ 0x1801C9314 (sub_1801C9314.c)
 *     sub_18021E654 @ 0x18021E654 (sub_18021E654.c)
 *     sub_18021F624 @ 0x18021F624 (sub_18021F624.c)
 *     sub_180220A40 @ 0x180220A40 (sub_180220A40.c)
 *     sub_180220E98 @ 0x180220E98 (sub_180220E98.c)
 *     sub_18022164C @ 0x18022164C (sub_18022164C.c)
 *     sub_1802216F4 @ 0x1802216F4 (sub_1802216F4.c)
 *     sub_180429420 @ 0x180429420 (sub_180429420.c)
 *     sub_1804294E0 @ 0x1804294E0 (sub_1804294E0.c)
 */

__int64 __fastcall sub_18021F370(unsigned int *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // eax
  IID *v5; // rbx
  IID *v6; // rsi
  unsigned int v7; // ebp
  HWND DlgItem; // rax
  __int64 v9; // rax
  __int64 v10; // r14
  HWND v11; // rax
  unsigned int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // esi
  HWND v15; // rbx
  int v16; // eax
  unsigned int v17; // eax
  HWND v18; // rcx
  HWND v19; // rax
  unsigned int v20; // r15d
  IID *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  void *v25[2]; // [rsp+30h] [rbp-48h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_180622EC0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v25);
  v4 = sub_18022164C(a1);
  v5 = 0LL;
  v6 = 0LL;
  v25[0] = 0LL;
  v7 = v4;
  if ( !v4 )
  {
    sub_180220E98(*((HWND *)a1 + 13), (LPCWSTR)a1 + 335, 0x7045u);
    DlgItem = GetDlgItem(*((HWND *)a1 + 13), 28677);
    v9 = sub_18021F624(DlgItem);
    v10 = v9;
    if ( v9 )
    {
      *((_WORD *)a1 + 334) = *(_WORD *)(v9 + 2);
      v11 = GetDlgItem(*((HWND *)a1 + 13), 28673);
      v12 = SendMessageW(v11, 0x147u, 0LL, 0LL);
      v13 = 0LL;
      if ( v12 != -1 )
        v13 = v12;
      v14 = a1[v13 + 174];
      v15 = GetDlgItem(*((HWND *)a1 + 13), 28680);
      v16 = SendMessageW(v15, 0x147u, 0LL, 0LL);
      v17 = SendMessageW(v15, 0x150u, v16, 0LL);
      v18 = (HWND)*((_QWORD *)a1 + 13);
      a1[36] = v17;
      v19 = GetDlgItem(v18, 28674);
      v20 = SendMessageW(v19, 0xF0u, 0LL, 0LL);
      v21 = (IID *)sub_180040F50(v7 + 40);
      v25[0] = v21;
      v5 = v21;
      if ( v21 )
      {
        *(_DWORD *)&v21->Data4[4] &= v7;
        *(_QWORD *)&v21->Data1 = &off_1805AA040;
        *(_DWORD *)v21->Data4 = 1;
        v21[2].Data1 &= v7;
        v21[1] = stru_180602260;
      }
      else
      {
        v5 = 0LL;
      }
      v25[0] = v5;
      if ( v5 )
      {
        *(_DWORD *)&v5->Data4[4] = a1[3];
        v5[1] = (IID)xmmword_18064F4C0;
        sub_180429420(v5);
      }
      sub_18021E654((__int64)a1, v20, v14, v10 + 136, (__int64)sub_18021ED50);
      sub_1802216F4();
      v6 = v5;
    }
  }
  if ( a1[209] )
  {
    if ( a1[31] )
      sub_1801C9314(a1[3], 1);
    SHELL32_CDBurn_OnMediaChange_0(1, (const WCHAR *)a1 + 335);
  }
  if ( v6 )
  {
    sub_1804294E0(v5);
    sub_1801C7DE4(v25);
  }
  PostMessageW(*((HWND *)a1 + 13), 0x500u, 0LL, 0LL);
  sub_180220A40(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v22, &stru_180621A70, v23, 1u, (PEVENT_DATA_DESCRIPTOR)v25);
  return v7;
}
