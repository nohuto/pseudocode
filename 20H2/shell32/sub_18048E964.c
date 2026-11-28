/*
 * XREFs of sub_18048E964 @ 0x18048E964
 * Callers:
 *     sub_18048D270 @ 0x18048D270 (sub_18048D270.c)
 *     sub_18048E964 @ 0x18048E964 (sub_18048E964.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C97FC @ 0x1801C97FC (sub_1801C97FC.c)
 *     sub_18021CC0C @ 0x18021CC0C (sub_18021CC0C.c)
 *     sub_1802465A4 @ 0x1802465A4 (sub_1802465A4.c)
 *     sub_18048CD6C @ 0x18048CD6C (sub_18048CD6C.c)
 *     sub_18048D734 @ 0x18048D734 (sub_18048D734.c)
 *     sub_18048E964 @ 0x18048E964 (sub_18048E964.c)
 */

__int64 __fastcall sub_18048E964(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *), __int64 a3)
{
  int (__fastcall ***v5)(_QWORD, void *, __int64 *); // rsi
  int v7; // edx
  int v8; // edx
  LRESULT v9; // rax
  unsigned int v10; // eax
  int v11; // ebx
  __int64 v12; // rax
  const WCHAR *FileNameW; // rax
  void *v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  GUID v17; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR String[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszSource[264]; // [rsp+270h] [rbp+170h] BYREF
  _WORD v20[264]; // [rsp+480h] [rbp+380h] BYREF

  v5 = a2;
  if ( !a2 )
    v5 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 8);
  if ( !*(_DWORD *)(a1 + 36) )
    return 0LL;
  if ( *(_DWORD *)(a1 + 32) )
  {
    if ( (int)sub_18048CD6C(a1, String, a3, v20, 0x104u) >= 0 )
    {
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), WCHAR *))(*v5)[20])(v5, String);
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), _WORD *))(*v5)[11])(v5, v20);
    }
    if ( *(_DWORD *)(a1 + 64) && *(_DWORD *)(a1 + 68) )
      v7 = 1024;
    else
      v7 = 0;
    sub_1802465A4(v5, v7, 1024);
    if ( *(_DWORD *)(a1 + 72) )
      v8 = 0x2000;
    else
      v8 = 0;
    sub_1802465A4(v5, v8, 0x2000);
  }
  if ( *(_DWORD *)(a1 + 32) || (sub_1802465A4(v5, 0, 0) & 0x1000) != 0 )
  {
    GetDlgItemTextW(*(HWND *)(a1 + 16), 12290, String, 260);
    PathRemoveBlanksW(String);
    PathUnquoteSpacesW(String);
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), WCHAR *))(*v5)[9])(v5, String);
  }
  (*v5)[6](v5, pszSource, (__int64 *)260);
  SHLoadIndirectString(pszSource, pszSource, 0x104u, 0LL);
  GetDlgItemTextW(*(HWND *)(a1 + 16), 13313, String, 260);
  if ( lstrcmpW(String, pszSource) )
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), WCHAR *))(*v5)[7])(v5, String);
  v9 = SendDlgItemMessageW(*(HWND *)(a1 + 16), 13316, 0x402u, 0LL, 0LL);
  ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), LRESULT))(*v5)[13])(v5, v9);
  v10 = SendDlgItemMessageW(*(HWND *)(a1 + 16), 13320, 0x147u, 0LL, 0LL);
  if ( v10 <= 2 )
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD))(*v5)[15])(v5, dword_180646230[v10]);
  if ( *(int *)(a1 + 40) >= 0 )
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), __int64))(*v5)[17])(v5, a1 + 596);
  v11 = (**v5)(v5, (void *)&stru_1805F3690, &v15);
  if ( v11 >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v15 + 32LL))(v15) )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v15 + 48LL))(v15, 0LL, 1LL);
      if ( v11 != -2147024891 )
        goto LABEL_43;
      if ( !a2 )
      {
        v11 = sub_18048D734(*(_QWORD *)(a1 + 16));
        if ( v11 )
        {
          if ( v11 == 1 )
            v11 = -2147023673;
        }
        else
        {
          v11 = SHCORE_142(v5, &v17);
          if ( v11 < 0 )
            goto LABEL_44;
          v12 = *(_QWORD *)&v17.Data1 - 136193LL;
          if ( *(_QWORD *)&v17.Data1 == 136193LL )
            v12 = *(_QWORD *)v17.Data4 - 0x46000000000000C0LL;
          if ( !v12 )
            v17 = (GUID)xmmword_18064FE68;
          v11 = sub_1801C97FC(*(_QWORD *)(a1 + 16), &v17, &stru_1805F6628, &v14);
          if ( v11 < 0 )
            goto LABEL_44;
          v11 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64 *))v14)(v14, &stru_1805F3690, &v16);
          if ( v11 >= 0 )
          {
            v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v16 + 40LL))(v16, a1 + 76, 2LL);
            if ( v11 >= 0 )
              v11 = sub_18048E964(a1, v14);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
        }
LABEL_43:
        if ( v11 >= 0 )
        {
LABEL_48:
          *(_DWORD *)(a1 + 36) = 0;
          goto LABEL_49;
        }
LABEL_44:
        if ( v11 != -2147023673 && v11 != -2144927744 )
        {
          if ( !a2 )
          {
            FileNameW = PathFindFileNameW((LPCWSTR)(a1 + 76));
            sub_18021CC0C(*(_QWORD *)(a1 + 16), 0LL, 4217, v11 & 0xFFF, FileNameW, 48);
          }
          goto LABEL_49;
        }
        goto LABEL_48;
      }
    }
LABEL_49:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v11;
}
