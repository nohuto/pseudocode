/*
 * XREFs of sub_1800395EC @ 0x1800395EC
 * Callers:
 *     sub_18008F520 @ 0x18008F520 (sub_18008F520.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18008F770 @ 0x18008F770 (sub_18008F770.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AA970 @ 0x1800AA970 (sub_1800AA970.c)
 *     sub_1800C8874 @ 0x1800C8874 (sub_1800C8874.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800395EC(_QWORD *a1, IStream *a2, __int64 a3)
{
  HRESULT v6; // ebx
  __int64 v7; // rcx
  unsigned int i; // edi
  __int64 v9; // rax
  _QWORD *v10; // r14
  unsigned __int16 v11; // cx
  const WCHAR *FileNameW; // rax
  __int64 v13; // rax
  WCHAR *v14; // rdx
  __int64 v15; // rax
  unsigned __int16 v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD pv[3]; // [rsp+34h] [rbp-CCh] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v20[528]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR DestStr[264]; // [rsp+460h] [rbp+360h] BYREF

  v6 = IStream_Read(a2, pv, 4u);
  if ( v6 >= 0 )
  {
    sub_180056860(v20, 260LL, L"%d", pv[0]);
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C8874(v7, &unk_180621DD0, v20);
    v6 = -2147024882;
    if ( (unsigned int)sub_1800AA970(*a1, (unsigned int)(pv[0] - 1), &unk_1805F9BF0) )
    {
      v6 = 0;
      for ( i = 0; ; ++i )
      {
        if ( (int)i >= pv[0] )
          return (unsigned int)v6;
        v9 = sub_1800A0920(*a1, i);
        pszPath[0] = 0;
        v10 = (_QWORD *)v9;
        v17[0] = 0;
        *(_QWORD *)(v9 + 16) = 0LL;
        v6 = ((__int64 (__fastcall *)(IStream *, unsigned __int16 *, __int64))a2->lpVtbl->Read)(a2, v17, 2LL);
        if ( v6 >= 0 )
        {
          v11 = v17[0];
          if ( v17[0] >= 0x104u )
          {
            v11 = 259;
            v17[0] = 259;
          }
          v6 = ((__int64 (__fastcall *)(IStream *, WCHAR *, _QWORD, _QWORD))a2->lpVtbl->Read)(
                 a2,
                 pszPath,
                 2 * (unsigned int)v11,
                 0LL);
          if ( v6 >= 0 )
            pszPath[v17[0]] = 0;
        }
        if ( v6 >= 0 )
          break;
LABEL_21:
        if ( v6 < 0 )
          return (unsigned int)v6;
      }
      FileNameW = PathFindFileNameW(pszPath);
      if ( StrCmpICW(FileNameW, L"shell32.dll") )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( pszPath[v13] );
        if ( !LCMapStringW(0x400u, 0x100u, pszPath, v13 + 1, DestStr, 260) )
        {
          v15 = 0LL;
LABEL_19:
          v10[2] = v15;
          if ( v15 )
            v6 = IStream_Read(a2, v10, 0xCu);
          else
            v6 = -2147024882;
          goto LABEL_21;
        }
        v14 = DestStr;
      }
      else
      {
        v14 = (WCHAR *)L"shell32.dll";
      }
      v15 = sub_18008F770(a3, v14);
      goto LABEL_19;
    }
  }
  return (unsigned int)v6;
}
