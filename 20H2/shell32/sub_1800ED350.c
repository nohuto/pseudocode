/*
 * XREFs of sub_1800ED350 @ 0x1800ED350
 * Callers:
 *     sub_1800ECE1C @ 0x1800ECE1C (sub_1800ECE1C.c)
 *     sub_1800ED0E8 @ 0x1800ED0E8 (sub_1800ED0E8.c)
 *     sub_1800ED258 @ 0x1800ED258 (sub_1800ED258.c)
 *     sub_1803ADFB0 @ 0x1803ADFB0 (sub_1803ADFB0.c)
 *     sub_1803AE100 @ 0x1803AE100 (sub_1803AE100.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800C8874 @ 0x1800C8874 (sub_1800C8874.c)
 *     sub_1800D8C84 @ 0x1800D8C84 (sub_1800D8C84.c)
 *     sub_1800E9FE4 @ 0x1800E9FE4 (sub_1800E9FE4.c)
 *     sub_1800ED670 @ 0x1800ED670 (sub_1800ED670.c)
 *     sub_1800ED7F0 @ 0x1800ED7F0 (sub_1800ED7F0.c)
 *     sub_1800EDC3C @ 0x1800EDC3C (sub_1800EDC3C.c)
 *     sub_1800EE0A4 @ 0x1800EE0A4 (sub_1800EE0A4.c)
 *     sub_1800EE2C4 @ 0x1800EE2C4 (sub_1800EE2C4.c)
 *     sub_1800EE32C @ 0x1800EE32C (sub_1800EE32C.c)
 *     sub_1801064CC @ 0x1801064CC (sub_1801064CC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801117F8 (__report_rangecheckfailure.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     sub_18049AF38 @ 0x18049AF38 (sub_18049AF38.c)
 *     sub_18049B02C @ 0x18049B02C (sub_18049B02C.c)
 */

int __fastcall sub_1800ED350(__int64 a1, unsigned int a2, int a3)
{
  LPCWSTR *v5; // rdi
  __int64 v6; // r8
  int v7; // eax
  const WCHAR *v8; // rcx
  int v9; // esi
  PWSTR v10; // rax
  LPCWSTR *v11; // r14
  HWND v12; // rcx
  int v13; // ebp
  int v14; // r12d
  int v15; // r15d
  bool v16; // zf
  __int64 v17; // r8
  int v18; // ebp
  int v19; // esi
  __int64 v20; // rax
  unsigned __int64 v21; // rax
  HWND v22; // rcx
  __int64 v23; // rax
  LPARAM lParam; // [rsp+40h] [rbp-10E8h] BYREF
  int v27; // [rsp+4Ch] [rbp-10DCh]
  int v28; // [rsp+50h] [rbp-10D8h]
  WCHAR psz2[2088]; // [rsp+A0h] [rbp-1088h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C8874(a1, (__int64)&unk_180621A90, *(const wchar_t **)(a1 + 1152));
  v5 = (LPCWSTR *)(a1 + 1152);
  v6 = *(_QWORD *)(a1 + 1152);
  if ( v6 )
    sub_180055790(psz2, 2084LL, v6);
  sub_1800ED670(a1);
  if ( *v5 )
  {
    v7 = lstrlenW(*v5);
    v8 = *(const WCHAR **)(a1 + 1152);
    v9 = v7;
  }
  else
  {
    v9 = 0;
    v8 = 0LL;
  }
  v10 = StrStrW_0(v8, L"\\\\");
  if ( v10 && v10 != *v5 )
    goto LABEL_59;
  if ( a3 && !v9 && *(_DWORD *)(a1 + 1160) >= 2u )
  {
    v9 = 1;
    **v5 = 1;
    v10 = (PWSTR)*v5;
    *((_WORD *)*v5 + 1) = 0;
  }
  v11 = (LPCWSTR *)(a1 + 1232);
  if ( !*(_QWORD *)(a1 + 1232) || !*v5 || (LODWORD(v10) = StrCmpIW(*v5, psz2), (_DWORD)v10) )
  {
    v12 = *(HWND *)(a1 + 1288);
    if ( v12 )
    {
      LODWORD(v10) = SendMessageW(v12, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      if ( (_DWORD)v10 != -1 )
      {
        v22 = *(HWND *)(a1 + 1288);
        v28 = 15;
        v27 = 0;
        LODWORD(v10) = SendMessageW(v22, 0x102Bu, (int)v10, (LPARAM)&lParam);
      }
    }
    if ( v9 )
    {
      if ( *v11 )
        v13 = lstrlenW(*v11);
      else
        v13 = 0;
      v14 = 0;
      if ( (*(_BYTE *)(a1 + 1256) & 8) != 0 )
        v15 = sub_18049AF38(*v5);
      else
        v15 = 0;
      if ( v13 )
      {
        v16 = (*(_BYTE *)(a1 + 1252) & 2) == 0;
        if ( (*(_BYTE *)(a1 + 1252) & 2) != 0 )
        {
LABEL_31:
          if ( v16 )
            v13 = v15;
          v18 = v13 + 1;
          v19 = v9 - 1;
          LODWORD(v10) = sub_180055790(psz2, 2084LL, (__int64)*v5);
          if ( (int)v10 >= 0 )
          {
            if ( v19 > 0 )
            {
              v20 = v19;
              do
              {
                if ( psz2[v20] == 92 || psz2[v20] == 47 && v14 == 1 )
                  break;
                if ( v20 < v18 )
                  break;
                --v19;
                --v20;
              }
              while ( v19 > 0 );
            }
            v21 = 2LL * v19 + 2;
            if ( v21 >= 0x1048 )
              _report_rangecheckfailure();
            *(WCHAR *)((char *)psz2 + v21) = 0;
            LODWORD(v10) = sub_1800EE32C(a1, psz2);
            if ( (_DWORD)v10 )
              LODWORD(v10) = sub_1800EE2C4(a1 + 1232, psz2);
          }
          goto LABEL_28;
        }
        if ( (v15 <= 0 || v15 >= v9 || !(unsigned int)sub_18049B02C(*v11))
          && !StrCmpNIW_0(*v11, *v5, v13)
          && !StrChrIW_0(&(*v5)[v13], 0x5Cu) )
        {
          v10 = StrChrIW_0(&(*v5)[v13], 0x2Fu);
          if ( !v10 || (LODWORD(v10) = sub_1800D8C84(*v5), v14 = (int)v10, (_DWORD)v10 != 1) )
          {
            if ( *(_QWORD *)(a1 + 1200) )
              LODWORD(v10) = sub_1800ED7F0(a1, *v5, v17, a2);
            goto LABEL_28;
          }
        }
      }
      v16 = (*(_BYTE *)(a1 + 1252) & 2) == 0;
      goto LABEL_31;
    }
    if ( !*v5 )
      goto LABEL_28;
    sub_1800E9FE4(a1);
    if ( *v5 )
    {
      sub_1800EE2C4(a1 + 1152, 0LL);
      *(_DWORD *)(a1 + 1160) = 0;
    }
LABEL_59:
    LODWORD(v10) = sub_1800EE0A4(a1);
    goto LABEL_28;
  }
  v12 = *(HWND *)(a1 + 1280);
  if ( !v12 || (LODWORD(v10) = IsWindowVisible(v12), !(_DWORD)v10) )
  {
    LODWORD(v10) = *(_DWORD *)(a1 + 1240);
    if ( (_DWORD)v10 != -1 && (*(_BYTE *)(a1 + 1256) & 1) != 0 )
    {
      v12 = *(HWND *)(a1 + 1200);
      if ( v12 )
      {
        if ( *(_DWORD *)(a1 + 1244) != (_DWORD)v10
          || (v23 = sub_1800A7B40((int *)v12, *(int *)(a1 + 1240)),
              LODWORD(v10) = sub_1801064CC(
                               *(int *)(v23 + 8),
                               4097LL,
                               *(_QWORD *)(v23 + 16) + 2LL * *(int *)(v23 + 8),
                               0xFFFFFFFFLL,
                               *v5,
                               -1),
              (_DWORD)v10) )
        {
          LODWORD(v10) = sub_1800EDC3C(a1);
        }
      }
    }
  }
LABEL_28:
  if ( (qword_1806DA480 & 1) != 0 )
    LODWORD(v10) = sub_1800C8874((__int64)v12, (__int64)&unk_180622060, *v5);
  return (int)v10;
}
