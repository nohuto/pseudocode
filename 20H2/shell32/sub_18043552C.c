/*
 * XREFs of sub_18043552C @ 0x18043552C
 * Callers:
 *     sub_1804345C0 @ 0x1804345C0 (sub_1804345C0.c)
 * Callees:
 *     sub_180005750 @ 0x180005750 (sub_180005750.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     PathYetAnotherMakeUniqueName @ 0x18023B3F0 (PathYetAnotherMakeUniqueName.c)
 *     sub_18043439C @ 0x18043439C (sub_18043439C.c)
 *     sub_180434D78 @ 0x180434D78 (sub_180434D78.c)
 *     sub_18043530C @ 0x18043530C (sub_18043530C.c)
 */

__int64 __fastcall sub_18043552C(__int64 a1, __int64 *a2)
{
  int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v9; // [rsp+40h] [rbp-C0h] BYREF
  LPLOCKBYTES pplkbyt; // [rsp+48h] [rbp-B8h] BYREF
  int v11; // [rsp+50h] [rbp-B0h] BYREF
  IStorage *ppstgOpen; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v13; // [rsp+68h] [rbp-98h] BYREF
  __int64 v14; // [rsp+70h] [rbp-90h]
  int v15; // [rsp+78h] [rbp-88h]
  int v16; // [rsp+7Ch] [rbp-84h]
  int v17; // [rsp+80h] [rbp-80h]
  _WORD v18[2]; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v19; // [rsp+8Ch] [rbp-74h] BYREF
  CHAR v20[272]; // [rsp+90h] [rbp-70h] BYREF
  CHAR pszSrc[272]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR pszUniqueName[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  WCHAR pwszDst[264]; // [rsp+4C0h] [rbp+3C0h] BYREF
  WCHAR pszPath[264]; // [rsp+6D0h] [rbp+5D0h] BYREF

  v4 = CreateILockBytesOnHGlobal(0LL, 1, &pplkbyt);
  if ( v4 >= 0 )
  {
    v11 = 8;
    v4 = StgCreateDocfileOnILockBytes(pplkbyt, 0x1012u, 0, &ppstgOpen);
    if ( v4 >= 0 )
    {
      v14 = 0LL;
      v16 = -1;
      v13 = word_1806D54DA;
      v5 = *a2;
      v15 = 1;
      v17 = 8;
      v4 = (*(__int64 (__fastcall **)(__int64 *, __int16 *, int *))(v5 + 32))(a2, &v13, &v11);
      if ( v4 >= 0 )
      {
        v4 = ((__int64 (__fastcall *)(IStorage *, void *, _QWORD, __int64, _DWORD, __int64 *))ppstgOpen->lpVtbl->OpenStream)(
               ppstgOpen,
               &unk_180644350,
               0LL,
               18LL,
               0,
               &v9);
        if ( v4 >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, unsigned int *, __int64, _QWORD))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 &v19,
                 4LL,
                 0LL) < 0
            || (*(int (__fastcall **)(__int64, _WORD *, __int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, v18, 2LL, 0LL) < 0
            || v18[0] != 2
            || (int)sub_18043530C(v9, pszSrc) < 0
            || (int)sub_18043530C(v9, v20) < 0
            || (*(int (__fastcall **)(__int64, _WORD *, __int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, v18, 2LL, 0LL) < 0
            || (*(int (__fastcall **)(__int64, _WORD *, __int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, v18, 2LL, 0LL) < 0
            || v18[0] != 3
            || (*(int (__fastcall **)(__int64, unsigned int *, __int64, _QWORD))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 &v19,
                 4LL,
                 0LL) < 0 )
          {
            goto LABEL_24;
          }
          v6 = 260LL;
          if ( v19 < 0x104 )
            v6 = v19;
          if ( (*(int (__fastcall **)(__int64, CHAR *, __int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, v20, v6, 0LL) >= 0
            && (*(int (__fastcall **)(__int64, unsigned int *, __int64, _QWORD))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 &v19,
                 4LL,
                 0LL) >= 0 )
          {
            sub_180005750(*(IUnknown **)(a1 + 40), 0x8000LL, pszPath);
            SHAnsiToUnicode(pszSrc, pwszDst, 260);
            PathCchAppend(pszPath, 0x104uLL, pwszDst);
            if ( PathYetAnotherMakeUniqueName(pszUniqueName, pszPath, 0LL, pwszDst) )
            {
              v4 = sub_18043439C(v9, pszUniqueName, v19);
              if ( v4 >= 0 )
              {
                SHChangeNotify(2, 5u, pszUniqueName, 0LL);
                if ( *(_DWORD *)(a1 + 100) )
                {
                  v7 = *(_QWORD *)(a1 + 120);
                  if ( v7 )
                    sub_180434D78(v7, pszUniqueName, (__int64)a2, (a1 + 108) & -(__int64)(*(_DWORD *)(a1 + 104) != 0));
                }
              }
            }
            else
            {
              v4 = -2147467259;
            }
          }
          else
          {
LABEL_24:
            v4 = -2147418113;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      ((void (__fastcall *)(IStorage *))ppstgOpen->lpVtbl->Release)(ppstgOpen);
    }
    ((void (__fastcall *)(LPLOCKBYTES))pplkbyt->lpVtbl->Release)(pplkbyt);
  }
  return (unsigned int)v4;
}
