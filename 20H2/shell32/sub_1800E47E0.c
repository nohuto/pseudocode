/*
 * XREFs of sub_1800E47E0 @ 0x1800E47E0
 * Callers:
 *     sub_1800EBB00 @ 0x1800EBB00 (sub_1800EBB00.c)
 *     sub_18033D3E4 @ 0x18033D3E4 (sub_18033D3E4.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800B1060 @ 0x1800B1060 (sub_1800B1060.c)
 *     sub_1800D8C84 @ 0x1800D8C84 (sub_1800D8C84.c)
 *     sub_1800E1334 @ 0x1800E1334 (sub_1800E1334.c)
 *     sub_1800E1394 @ 0x1800E1394 (sub_1800E1394.c)
 *     sub_1800E4334 @ 0x1800E4334 (sub_1800E4334.c)
 *     sub_1800E4454 @ 0x1800E4454 (sub_1800E4454.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E4A64 @ 0x1800E4A64 (sub_1800E4A64.c)
 *     sub_1800E5400 @ 0x1800E5400 (sub_1800E5400.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802ABB80 @ 0x1802ABB80 (sub_1802ABB80.c)
 *     sub_18033E7D0 @ 0x18033E7D0 (sub_18033E7D0.c)
 *     sub_18033E8D0 @ 0x18033E8D0 (sub_18033E8D0.c)
 *     sub_18033E930 @ 0x18033E930 (sub_18033E930.c)
 *     sub_18033E9B8 @ 0x18033E9B8 (sub_18033E9B8.c)
 *     sub_18033EA68 @ 0x18033EA68 (sub_18033EA68.c)
 *     sub_18033EC10 @ 0x18033EC10 (sub_18033EC10.c)
 */

__int64 __fastcall sub_1800E47E0(__int64 a1, LPCWSTR pszStr2, unsigned int a3)
{
  unsigned int v3; // r14d
  signed int v6; // ebx
  WCHAR *v7; // r13
  WCHAR *v8; // rdi
  int v9; // eax
  int v10; // r15d
  int v11; // ecx
  bool v12; // zf
  signed int v14; // eax
  signed int v15; // eax
  __int64 v16; // rdx
  DWORD v17; // eax
  __int64 v18; // rdx
  WCHAR *v19; // r12
  __int64 v20; // r8
  int v21; // ecx
  int v22; // [rsp+40h] [rbp-C0h]
  int v23; // [rsp+44h] [rbp-BCh]
  BOOL v24; // [rsp+48h] [rbp-B8h]
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[4]; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v27[4]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v28[528]; // [rsp+70h] [rbp-90h] BYREF

  *(_QWORD *)Buffer = pszStr2;
  v24 = 0;
  v3 = a3;
  v27[0] = 0;
  v23 = 0;
  v6 = -2147467259;
  v7 = 0LL;
  if ( (a3 & 0x80u) != 0 || (v22 = 1, !(unsigned int)SHCORE_190(&unk_1806019B0)) )
    v22 = 0;
  *(_DWORD *)(a1 + 60) = v3;
  v8 = (WCHAR *)LocalAlloc(0x40u, 0x1048uLL);
  if ( !v8 )
    return (unsigned int)-2147024882;
  if ( *pszStr2 )
  {
    sub_1800E1334(a1);
    if ( StrCmpNICW(L"vnd.ms.radio:", pszStr2, 13) )
      SHExpandEnvironmentStringsW(pszStr2, v8, 2084LL);
    else
      sub_180055790(v8, 2084LL, (__int64)(pszStr2 + 13));
    PathRemoveBlanksW(v8);
    sub_1800A6FD0((volatile __int64 *)(a1 + 24), v8);
    v9 = sub_1800D8C84(v8);
    v10 = v9;
    if ( v9 != 9 || !v22 )
    {
      if ( (v3 & 0x10) != 0 && ((unsigned int)(v9 - 1) <= 1 || v9 == 11) )
        UrlFixupW(v8, v8, 0x824u);
      if ( v10 != 9 || (v6 = sub_18033E930(a1, v8, v3), v6 < 0) )
      {
        v6 = sub_1800E4334(a1, (__int64)v8);
        if ( v6 < 0 )
        {
          if ( (unsigned int)(v10 + 1) <= 0x1B
            && (v11 = 134225923, _bittest(&v11, v10 + 1))
            && (v3 & 2) == 0
            && (unsigned int)sub_1800E1394() )
          {
            v27[0] = 1;
            if ( PathIsUNCW(v8) )
            {
              v14 = sub_18033E9B8(a1, v8, v27);
              v27[0] = 0;
              v6 = v14;
              goto LABEL_21;
            }
            v7 = v8;
            v6 = sub_1800E4454(a1, v8);
            if ( v6 >= 0 )
              goto LABEL_21;
            if ( *v8 == 92 )
            {
              v27[0] = 0;
              v15 = sub_18033E7D0(a1, v8);
LABEL_41:
              v6 = v15;
              goto LABEL_21;
            }
            v6 = sub_1800E45D0(a1, v8);
            if ( v6 < 0 )
            {
              v6 = sub_1800E4A64(a1, v8, v27);
              if ( v6 < 0 )
              {
                v6 = sub_18033EC10(a1, v8);
                if ( v6 < 0 )
                {
                  v15 = sub_18033E8D0(a1, v8, v3);
                  goto LABEL_41;
                }
              }
            }
          }
          else if ( (unsigned int)(v10 - 24) <= 1 )
          {
            LOBYTE(v3) = v3 | 0x40;
            v6 = 1;
          }
          else if ( v10 != 9 )
          {
            v27[0] = 1;
          }
        }
      }
    }
LABEL_21:
    if ( (int)sub_1800E5400(a1) >= 0 )
    {
      v12 = v6 == 0;
      if ( v6 < 0 )
      {
        if ( !v27[0] && !v22 )
        {
          if ( (v3 & 1) == 0 )
          {
            if ( !v7 )
              v7 = v8;
            if ( CoCreateInstance(&stru_180630020, 0LL, 1u, &stru_180630010, &hMem) >= 0 )
            {
              if ( !(*(unsigned int (__fastcall **)(HLOCAL, _QWORD, WCHAR *))(*(_QWORD *)hMem + 32LL))(
                      hMem,
                      (unsigned int)v6,
                      v8) )
              {
                if ( (int)sub_1802ABB80(v8, v16, v28, 260LL) < 0 )
                {
                  v17 = FormatMessageW(0x1300u, 0LL, v6, 0x400u, Buffer, 0, 0LL);
                  v18 = *(_QWORD *)(a1 + 88);
                  if ( v17 )
                  {
                    ShellMessageBoxWrapW(hInstance, v18, 12355LL, 12352LL, 48, v7);
                    v23 = 1;
                    LocalFree(*(HLOCAL *)Buffer);
                  }
                  else
                  {
                    v23 = 1;
                    ShellMessageBoxWrapW(hInstance, v18, 12353LL, 12352LL, 48, v7);
                  }
                }
                else
                {
                  (*(void (__fastcall **)(HLOCAL, _QWORD, _BYTE *, WCHAR *, signed int))(*(_QWORD *)hMem + 24LL))(
                    hMem,
                    *(_QWORD *)(a1 + 88),
                    v28,
                    v8,
                    v6);
                  v23 = 1;
                }
              }
              (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
            }
          }
          goto LABEL_24;
        }
        v12 = v6 == 0;
      }
      if ( !v12 && (v3 & 4) == 0 )
      {
        v6 = sub_1800B1060(0LL, 64, 0x824uLL, &hMem);
        if ( v6 >= 0 )
        {
          SHExpandEnvironmentStringsW(*(_QWORD *)Buffer, v8, 2084LL);
          PathRemoveBlanksW(v8);
          v19 = (WCHAR *)hMem;
          LODWORD(hMem) = 2084;
          v20 = 0LL;
          *v19 = 0;
          if ( (v3 & 0x40) != 0 )
          {
            v20 = 1LL;
            if ( v10 == 2 || v10 == -1 )
              v20 = 3LL;
          }
          v6 = sub_18033EA68(a1, v3 & 0x10 | 3, v20, v8, v19, &hMem);
          v24 = v6 == -2147023673;
          if ( v22 )
          {
            if ( v6 >= 0 )
            {
              v10 = sub_1800D8C84(v19);
              if ( (unsigned int)(v10 + 1) > 0x1B || (v21 = 134226947, !_bittest(&v21, v10 + 1)) )
                v22 = 0;
            }
          }
          LocalFree(v19);
        }
      }
    }
LABEL_24:
    if ( (int)sub_1800E5400(a1) >= 0 )
    {
      if ( v22 && ((unsigned int)(v10 + 1) <= 1 || v10 == 9) )
      {
        if ( (v3 & 1) == 0 )
          ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 88), 12354LL, 12352LL, 16, v8);
        v6 = -2147024891;
        sub_1800E1334(a1);
      }
      else if ( v6 < 0 && !v23 && (v3 & 1) == 0 && !v24 )
      {
        if ( !v7 )
          v7 = v8;
        ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 88), 12353LL, 12352LL, 16, v7);
      }
    }
  }
  LocalFree(v8);
  return (unsigned int)v6;
}
