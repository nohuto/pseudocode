/*
 * XREFs of sub_18003A010 @ 0x18003A010
 * Callers:
 *     sub_18008F520 @ 0x18008F520 (sub_18008F520.c)
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18008F770 @ 0x18008F770 (sub_18008F770.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AA970 @ 0x1800AA970 (sub_1800AA970.c)
 *     sub_1800C8874 @ 0x1800C8874 (sub_1800C8874.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18003A010(_QWORD *a1, IStream *a2, __int64 a3)
{
  HRESULT result; // eax
  __int64 v7; // rcx
  HRESULT Pidl; // ecx
  unsigned int v9; // esi
  LPITEMIDLIST *v10; // rdi
  int v11; // edx
  IStream v12; // rax
  unsigned __int16 v13; // cx
  const WCHAR *FileNameW; // rax
  __int64 v15; // rax
  __int64 v17; // rax
  int v18; // edx
  unsigned __int16 v19[2]; // [rsp+30h] [rbp-688h] BYREF
  _DWORD pv[3]; // [rsp+34h] [rbp-684h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-678h] BYREF
  _BYTE v22[528]; // [rsp+250h] [rbp-468h] BYREF
  WCHAR DestStr[264]; // [rsp+460h] [rbp-258h] BYREF

  result = IStream_Read(a2, pv, 4u);
  if ( result >= 0 )
  {
    sub_180056860(v22, 260LL, L"%d", pv[0]);
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C8874(v7, &unk_180621DD0, v22);
    if ( (unsigned int)sub_1800AA970(*a1, (unsigned int)(pv[0] - 1), &unk_1805F9BF0) )
    {
      Pidl = 0;
      v9 = 0;
      do
      {
        if ( (int)v9 >= pv[0] )
          break;
        v10 = (LPITEMIDLIST *)sub_1800A0920(*a1, v9);
        Pidl = IStream_Read(a2, v10, 2u);
        if ( Pidl >= 0 )
        {
          v11 = *(_WORD *)v10 & 3;
          if ( v11 == 1 )
          {
            v10[1] = 0LL;
            v12.lpVtbl = a2->lpVtbl;
            pszPath[0] = 0;
            v19[0] = 0;
            Pidl = ((__int64 (__fastcall *)(IStream *, unsigned __int16 *, __int64, _QWORD))v12.lpVtbl->Read)(
                     a2,
                     v19,
                     2LL,
                     0LL);
            if ( Pidl >= 0 )
            {
              v13 = v19[0];
              if ( v19[0] >= 0x104u )
              {
                v13 = 259;
                v19[0] = 259;
              }
              Pidl = ((__int64 (__fastcall *)(IStream *, WCHAR *, _QWORD, _QWORD))a2->lpVtbl->Read)(
                       a2,
                       pszPath,
                       2 * (unsigned int)v13,
                       0LL);
              if ( Pidl >= 0 )
                pszPath[v19[0]] = 0;
            }
            if ( Pidl >= 0 )
            {
              FileNameW = PathFindFileNameW(pszPath);
              if ( StrCmpICW(FileNameW, L"shell32.dll") )
              {
                v15 = -1LL;
                while ( pszPath[++v15] != 0 )
                  ;
                if ( LCMapStringW(0x400u, 0x100u, pszPath, v15 + 1, DestStr, 260) )
                  v17 = sub_18008F770(a3, DestStr);
                else
                  v17 = 0LL;
              }
              else
              {
                v17 = sub_18008F770(a3, L"shell32.dll");
              }
              v10[1] = (LPITEMIDLIST)v17;
              if ( v17 )
                Pidl = IStream_Read(a2, v10 + 2, 4u);
              else
                Pidl = -2147024882;
            }
          }
          else if ( v11 )
          {
            v18 = v11 - 2;
            if ( v18 )
            {
              if ( v18 != 1 )
                Pidl = -2147024883;
            }
            else
            {
              Pidl = IStream_ReadPidl(a2, v10 + 1);
              if ( Pidl >= 0 )
              {
                Pidl = IStream_Read(a2, (char *)v10 + 18, 2u);
                if ( Pidl >= 0 )
                {
                  *((_WORD *)v10 + 8) = sub_18004C818(v10[1], 0LL);
                  Pidl = 0;
                }
              }
            }
          }
        }
        ++v9;
      }
      while ( Pidl >= 0 );
      return Pidl;
    }
    else
    {
      return -2147024882;
    }
  }
  return result;
}
