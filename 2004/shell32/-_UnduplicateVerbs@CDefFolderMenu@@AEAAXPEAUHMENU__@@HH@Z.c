/*
 * XREFs of ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x180071600
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180047650 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefFolderMenu::_UnduplicateVerbs(CDefFolderMenu *this, HMENU a2, int a3, int a4)
{
  int v7; // r14d
  UINT v8; // ebx
  UINT v9; // ecx
  __int64 *v10; // rdi
  __int64 v11; // r8
  WCHAR *v12; // r9
  WCHAR v13; // ax
  __int64 v14; // rax
  __int64 v15; // rsi
  int v16; // ebx
  WCHAR *v17; // rcx
  __int64 v18; // rdx
  WCHAR v19; // ax
  bool v20; // zf
  int j; // edi
  UINT v22; // ecx
  __int64 *v23; // rsi
  __int64 v24; // r8
  WCHAR *v25; // r9
  WCHAR v26; // ax
  __int64 v27; // rax
  __int64 v28; // r14
  __int64 (__fastcall *v29)(__int64 *, _QWORD, __int64); // rax
  int v30; // ebx
  WCHAR *v31; // rax
  __int64 v32; // rdx
  WCHAR v33; // cx
  bool v34; // zf
  __int64 v35; // rax
  __int64 v36; // rax
  int i; // [rsp+44h] [rbp-BCh]
  UINT MenuDefaultItem; // [rsp+48h] [rbp-B8h]
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR psz2[64]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR psz1[64]; // [rsp+120h] [rbp+20h] BYREF
  CHAR pszSrc[272]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int16 v44; // [rsp+2B0h] [rbp+1B0h]

  v7 = a4;
  v8 = 0;
  MenuDefaultItem = GetMenuDefaultItem(a2, 0x400u, 0);
  for ( i = 0; i < GetMenuItemCount(a2); v8 = i )
  {
    psz2[0] = 0;
    mii.cbSize = 80;
    memset_0(&mii.fMask, 0, 0x4CuLL);
    mii.fMask = 18;
    if ( GetMenuItemInfoW(a2, v8, 1, &mii) && (int)mii.wID >= a3 && (int)mii.wID < v7 && (mii.fType & 0x800) == 0 )
    {
      v9 = mii.wID - a3;
      if ( this )
        v10 = (__int64 *)((char *)this + 16);
      else
        v10 = 0LL;
      v11 = 64LL;
      v12 = psz2;
      while ( v11 != -2147483582 )
      {
        v13 = *(WCHAR *)((char *)v12 + (char *)&pszStart - (char *)psz2);
        if ( !v13 )
          break;
        *v12++ = v13;
        if ( !--v11 )
        {
          --v12;
          break;
        }
      }
      v14 = *v10;
      *v12 = 0;
      v44 = 0;
      v15 = v9;
      v16 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(v14 + 40))(v10, v9, 4LL);
      if ( v16 < 0 )
        goto LABEL_62;
      v16 = 0;
      v17 = psz2;
      v18 = 64LL;
      while ( v18 != -2147483582 )
      {
        v19 = v17[264];
        if ( !v19 )
          break;
        *v17++ = v19;
        if ( !--v18 )
        {
          --v17;
          v16 = -2147024774;
          break;
        }
      }
      *v17 = 0;
      v20 = v16 == 0;
      if ( v16 < 0 )
      {
LABEL_62:
        if ( v16 != -2147024774 )
        {
          v36 = *v10;
          pszSrc[0] = 0;
          v16 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, CHAR *, int))(v36 + 40))(
                  v10,
                  v15,
                  0LL,
                  0LL,
                  pszSrc,
                  65);
          if ( v16 >= 0 )
            SHAnsiToUnicode(pszSrc, psz2, 64);
        }
        v20 = v16 == 0;
      }
      if ( v20 )
      {
        if ( psz2[0] )
        {
          for ( j = i + 1; j < GetMenuItemCount(a2); ++j )
          {
            psz1[0] = 0;
            mii.cbSize = 80;
            memset(&mii.fMask, 0, 76);
            mii.fMask = 18;
            if ( GetMenuItemInfoW(a2, j, 1, &mii) && (int)mii.wID >= a3 && (int)mii.wID < v7 && (mii.fType & 0x800) == 0 )
            {
              v22 = mii.wID - a3;
              if ( this )
                v23 = (__int64 *)((char *)this + 16);
              else
                v23 = 0LL;
              v24 = 64LL;
              v25 = psz1;
              while ( v24 != -2147483582 )
              {
                v26 = *(WCHAR *)((char *)v25 + (char *)&pszStart - (char *)psz1);
                if ( !v26 )
                  break;
                *v25++ = v26;
                if ( !--v24 )
                {
                  --v25;
                  break;
                }
              }
              v27 = *v23;
              v28 = v22;
              *v25 = 0;
              v29 = *(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(v27 + 40);
              v44 = 0;
              v30 = v29(v23, v22, 4LL);
              if ( v30 < 0 )
                goto LABEL_63;
              v30 = 0;
              v31 = psz1;
              v32 = 64LL;
              while ( v32 != -2147483582 )
              {
                v33 = v31[200];
                if ( !v33 )
                  break;
                *v31++ = v33;
                if ( !--v32 )
                {
                  --v31;
                  v30 = -2147024774;
                  break;
                }
              }
              *v31 = 0;
              v34 = v30 == 0;
              if ( v30 < 0 )
              {
LABEL_63:
                if ( v30 != -2147024774 )
                {
                  v35 = *v23;
                  pszSrc[0] = 0;
                  v30 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, CHAR *, int))(v35 + 40))(
                          v23,
                          v28,
                          0LL,
                          0LL,
                          pszSrc,
                          65);
                  if ( v30 >= 0 )
                    SHAnsiToUnicode(pszSrc, psz1, 64);
                }
                v34 = v30 == 0;
              }
              if ( v34 && psz1[0] && !StrCmpIW(psz1, psz2) && j != MenuDefaultItem )
                DeleteMenu(a2, j--, 0x400u);
              v7 = a4;
            }
          }
        }
      }
    }
    ++i;
  }
}
