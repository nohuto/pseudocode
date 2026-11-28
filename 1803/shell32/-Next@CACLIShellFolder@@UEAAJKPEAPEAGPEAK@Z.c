/*
 * XREFs of ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x1800AC310
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1800AB9CC (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x18009C420 (DisplayNameOfW.c)
 *     ?_TryNextPath@CACLIShellFolder@@AEAAJXZ @ 0x1800ABFF0 (-_TryNextPath@CACLIShellFolder@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_NextNamespaceExtension@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x1802B9844 (-_NextNamespaceExtension@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 */

__int64 __fastcall CACLIShellFolder::Next(CACLIShellFolder *this, int a2, unsigned __int16 **a3, unsigned int *a4)
{
  __int64 v6; // rcx
  HRESULT v7; // edi
  __int64 v8; // r15
  unsigned int v9; // ebx
  const ITEMIDLIST *v10; // r12
  int v11; // eax
  WCHAR *v12; // rcx
  __int64 v13; // rdx
  WCHAR v14; // ax
  WCHAR *v15; // rax
  __int64 v16; // rcx
  WCHAR *v17; // rax
  __int64 v18; // rax
  WCHAR *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  char *v22; // rax
  WCHAR v23; // r9
  WCHAR *v24; // rax
  bool v25; // zf
  __int64 v26; // rcx
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v31; // [rsp+48h] [rbp-B8h] BYREF
  int v32; // [rsp+50h] [rbp-B0h] BYREF
  signed __int32 v33; // [rsp+54h] [rbp-ACh] BYREF
  int v34; // [rsp+58h] [rbp-A8h] BYREF
  STRRET pstr; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszBuf[264]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR psz[520]; // [rsp+380h] [rbp+280h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( a2 )
  {
    *a3 = 0LL;
    if ( (*((_BYTE *)this + 636) & 0x40) != 0 && !CACLIShellFolder::_NextNamespaceExtension(this, psz, (unsigned int)a3) )
    {
LABEL_45:
      v7 = SHStrDupW(psz, a3);
      if ( !v7 )
      {
        if ( a4 )
          *a4 = 1;
      }
      return (unsigned int)v7;
    }
    if ( !*((_QWORD *)this + 8) )
    {
      CACLIShellFolder::_TryNextPath(this);
      if ( !*((_QWORD *)this + 8) )
        return 1;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        v6 = *((_QWORD *)this + 8);
        v34 = 0;
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, int *))(*(_QWORD *)v6 + 24LL))(v6, 1LL, &pv, &v34);
        if ( !v7 )
          break;
LABEL_49:
        if ( (unsigned int)CACLIShellFolder::_TryNextPath(this) )
          return (unsigned int)v7;
      }
      v8 = *((_QWORD *)this + 9);
      pidl = (LPCITEMIDLIST)pv;
      v33 = 809500672;
      v9 = 49153;
      if ( (*(int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *, signed __int32 *))(*(_QWORD *)v8 + 72LL))(
             v8,
             1LL,
             &pidl,
             &v33) >= 0
        && !_bittest(&v33, 0x16u)
        && (v33 & 0x30000000) != 0
        && (*((_BYTE *)this + 636) & 0x40) != 0 )
      {
        v9 = 16385;
      }
      v10 = pidl;
      pszBuf[0] = 0;
      v7 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST, _QWORD, STRRET *))(*(_QWORD *)v8 + 88LL))(
             v8,
             pidl,
             v9,
             &pstr);
      if ( v7 >= 0 )
        v7 = StrRetToBufW(&pstr, v10, pszBuf, 0x104u);
      if ( v7 >= 0 )
        goto LABEL_13;
      v7 = DisplayNameOfW(v8, pidl, v9 & 0xFFFFBFFF, pszBuf, 0x104u);
      if ( v7 < 0 )
        v7 = DisplayNameOfW(v8, pidl, 1LL, pszBuf, 0x104u);
      if ( v7 >= 0 )
      {
LABEL_13:
        psz[0] = 0;
        if ( *((_DWORD *)this + 24) )
        {
          if ( !*((_DWORD *)this + 158) )
          {
            v11 = lstrlenW((LPCWSTR)this + 50);
            if ( StrCmpNIW(pszBuf, (PCWSTR)this + 50, v11) || pszBuf[0] != 92 || pszBuf[1] != 92 )
            {
              v12 = psz;
              v13 = 520LL;
              do
              {
                if ( v13 == -2147483126 )
                  break;
                v14 = *(WCHAR *)((char *)v12 + this - (CACLIShellFolder *)psz + 100);
                if ( !v14 )
                  break;
                *v12++ = v14;
                --v13;
              }
              while ( v13 );
              v15 = v12 - 1;
              if ( v13 )
                v15 = v12;
              v7 = v13 == 0 ? 0x8007007A : 0;
              *v15 = 0;
            }
          }
        }
        if ( v7 >= 0 )
        {
          v16 = 520LL;
          v17 = psz;
          do
          {
            if ( !*v17 )
              break;
            ++v17;
            --v16;
          }
          while ( v16 );
          v7 = v16 == 0 ? 0x80070057 : 0;
          if ( v16 )
            v18 = 520 - v16;
          else
            v18 = 0LL;
          if ( v16 )
          {
            v19 = &psz[v18];
            v20 = 520 - v18;
            if ( v18 != 520 )
            {
              v21 = 2147483646LL;
              v22 = (char *)((char *)pszBuf - (char *)v19);
              do
              {
                if ( !v21 )
                  break;
                v23 = *(WCHAR *)((char *)v19 + (_QWORD)v22);
                if ( !v23 )
                  break;
                *v19 = v23;
                --v21;
                ++v19;
                --v20;
              }
              while ( v20 );
            }
            v24 = v19 - 1;
            if ( v20 )
              v24 = v19;
            v7 = v20 == 0 ? 0x8007007A : 0;
            *v24 = 0;
          }
          if ( v7 >= 0 )
          {
            v25 = (*((_BYTE *)this + 636) & 0x30) == 0;
            v7 = 0;
            v31 = pv;
            if ( !v25 )
            {
              v26 = *((_QWORD *)this + 9);
              v32 = 1879048192;
              v7 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, int *))(*(_QWORD *)v26 + 72LL))(
                     v26,
                     1LL,
                     &v31,
                     &v32);
              if ( v7 >= 0 )
              {
                if ( (v32 & 0x50000000) != 0 )
                {
                  if ( (*((_BYTE *)this + 636) & 0x20) != 0 && (v32 & 0x20000000) == 0 )
                    v7 = -2147467259;
                }
                else
                {
                  v7 = -2147467259;
                }
              }
            }
          }
        }
      }
      CoTaskMemFree(pv);
      if ( v7 >= 0 )
      {
        if ( !v7 )
          goto LABEL_45;
        goto LABEL_49;
      }
    }
  }
  return 0LL;
}
