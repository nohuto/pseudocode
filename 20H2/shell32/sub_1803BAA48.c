/*
 * XREFs of sub_1803BAA48 @ 0x1803BAA48
 * Callers:
 *     sub_1803BA050 @ 0x1803BA050 (sub_1803BA050.c)
 * Callees:
 *     sub_1800A8AA0 @ 0x1800A8AA0 (sub_1800A8AA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803BA940 @ 0x1803BA940 (sub_1803BA940.c)
 */

__int64 __fastcall sub_1803BAA48(__int64 a1, _DWORD *a2, PROPVARIANT *a3)
{
  unsigned int v6; // eax
  int v7; // edi
  _QWORD *v8; // rcx
  WCHAR *v9; // rbx
  __int64 v10; // rax
  unsigned __int16 v11; // ax
  PWSTR v12; // rax
  PCWSTR pszSource; // [rsp+40h] [rbp-C0h] BYREF
  int piRet; // [rsp+48h] [rbp-B8h] BYREF
  char v16[200]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v17[200]; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int16 v18; // [rsp+1E0h] [rbp+E0h]
  WCHAR pszOutBuf[1024]; // [rsp+1F0h] [rbp+F0h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( *a2 == 1 && (v6 = a2[2], v6 < 2) || (v6 = a2[2], v6 >= 0x80000000) )
  {
    if ( v6 == 1 )
      return (unsigned int)PropVariantCopy(a3, (const PROPVARIANT *)(a1 + 24));
    else
      return (unsigned int)-2147418113;
  }
  v7 = sub_1803BA940(a1, (__int64)a2, v16);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, char *, _BYTE *, _QWORD, int, PCWSTR *))(**(_QWORD **)(a1 + 152) + 48LL))(
           *(_QWORD *)(a1 + 152),
           v16,
           v17,
           0LL,
           1,
           &pszSource);
    if ( v7 >= 0 )
    {
      v8 = *(_QWORD **)(a1 + 48);
      v9 = (WCHAR *)pszSource;
      v10 = *v8 - 0x10684FF9F29F85E0LL;
      if ( *v8 == 0x10684FF9F29F85E0LL )
        v10 = v8[1] + 0x264CD8D4FFF76E55LL;
      if ( !v10 && *a2 == 1 && a2[2] == 6 )
      {
        if ( SHLoadIndirectString(pszSource, pszOutBuf, 0x400u, 0LL) >= 0 )
          v9 = pszOutBuf;
        goto LABEL_16;
      }
      v11 = v18;
      if ( v18 )
        goto LABEL_24;
      v12 = StrChrW_0(pszSource, 0x2Cu);
      if ( v12 )
      {
        *v12 = 0;
        v9 = v12 + 1;
        if ( !StrToIntExW(pszSource, 0, &piRet) )
        {
LABEL_16:
          v11 = v18;
          goto LABEL_23;
        }
        v11 = piRet;
      }
      else
      {
        v9 = (WCHAR *)pszSource;
        v11 = 31;
      }
      v18 = v11;
LABEL_23:
      if ( !v11 )
      {
LABEL_25:
        CoTaskMemFree((LPVOID)pszSource);
        return (unsigned int)v7;
      }
LABEL_24:
      v7 = sub_1800A8AA0(v9, v11, a3);
      goto LABEL_25;
    }
  }
  return (unsigned int)v7;
}
