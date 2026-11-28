/*
 * XREFs of sub_1800041E0 @ 0x1800041E0
 * Callers:
 *     sub_180003C5C @ 0x180003C5C (sub_180003C5C.c)
 *     sub_180003E20 @ 0x180003E20 (sub_180003E20.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800041E0(__int64 a1, _DWORD *a2, unsigned int a3, __int64 a4, int a5, __int64 a6, _QWORD *a7)
{
  int v7; // r9d
  __int64 v8; // rax
  _DWORD *v9; // rcx
  _DWORD *v10; // rax
  _BYTE *v11; // rdx
  __int64 v12; // rsi
  PCWSTR *v13; // rbx
  HRESULT v15; // eax
  int v16; // edx
  int v17; // ecx
  __int64 v18; // r9
  _BYTE v19[256]; // [rsp+30h] [rbp-928h] BYREF
  WCHAR pszOutBuf[1024]; // [rsp+130h] [rbp-828h] BYREF

  v7 = -2147024894;
  v8 = 0LL;
  if ( a3 )
  {
    v9 = a2;
    while ( *v9 != a5 )
    {
      v8 = (unsigned int)(v8 + 1);
      v9 += 6;
      if ( (unsigned int)v8 >= a3 )
        goto LABEL_5;
    }
    v10 = &a2[6 * v8];
  }
  else
  {
LABEL_5:
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = (_BYTE *)*((_QWORD *)v10 + 1);
    v12 = *((_QWORD *)v10 + 2);
    if ( (a5 & 0x1000000) != 0 )
    {
      if ( v11 )
      {
        v7 = sub_180056860(v19, 128LL, *((_QWORD *)v10 + 1), a6);
        if ( v7 < 0 )
          return (unsigned int)v7;
        v11 = v19;
      }
    }
    else if ( (a5 & 0x800000) != 0 )
    {
      v12 = a6;
    }
    v13 = (PCWSTR *)a7[1];
    v7 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int64, PCWSTR *))(**(_QWORD **)(*a7 + 24LL) + 32LL))(
           *(_QWORD *)(*a7 + 24LL),
           v11,
           v12,
           v13);
    if ( v7 >= 0 )
    {
      if ( (a5 & 0x100000) != 0 )
      {
        v15 = SHLoadIndirectString(*v13, pszOutBuf, 0x400u, 0LL);
        v7 = v15;
        if ( v15 >= 0 )
        {
          CoTaskMemFree((LPVOID)*v13);
          v18 = -1LL;
          do
            ++v18;
          while ( pszOutBuf[v18] );
          return (unsigned int)sub_180062A10(v17, v16, (unsigned int)pszOutBuf, v18);
        }
      }
    }
    else
    {
      *v13 = 0LL;
    }
  }
  return (unsigned int)v7;
}
