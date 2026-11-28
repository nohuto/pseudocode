/*
 * XREFs of ?_UnduplicateVerbs@CDefFolderMenu@@AEAAXPEAUHMENU__@@HH@Z @ 0x18004F5C0
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004F910 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18004F250 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1800511A8 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefFolderMenu::_UnduplicateVerbs(CDefFolderMenu *this, HMENU a2, int a3, int a4)
{
  int v5; // ebx
  CDefFolderMenu *v7; // r14
  UINT MenuDefaultItem; // r15d
  signed int v9; // r13d
  int CommandStringVerb; // eax
  UINT v11; // edi
  __int64 v12; // r8
  unsigned __int64 v13; // r14
  UINT v14; // edx
  WCHAR *v15; // rcx
  WCHAR v16; // ax
  __int64 v17; // r15
  WCHAR *v18; // rax
  __int64 (__fastcall *v19)(HDSA *, unsigned __int64, int, unsigned int *, char *, int); // rax
  int CommandString; // eax
  signed int v21; // ebx
  __int64 v22; // rdx
  WCHAR *v23; // rcx
  WCHAR v24; // ax
  WCHAR *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rax
  signed int v29; // [rsp+44h] [rbp-BCh]
  UINT v30; // [rsp+48h] [rbp-B8h]
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR psz1[64]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR psz2[64]; // [rsp+130h] [rbp+30h] BYREF
  CHAR pszSrc[272]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v36[528]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v5 = a4;
  v7 = this;
  MenuDefaultItem = GetMenuDefaultItem(a2, 0x400u, 0);
  v30 = MenuDefaultItem;
  v9 = 0;
  v29 = 0;
  if ( GetMenuItemCount(a2) > 0 )
  {
    while ( 1 )
    {
      psz2[0] = 0;
      mii.cbSize = 80;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      mii.fMask = 18;
      if ( GetMenuItemInfoW(a2, v9, 1, &mii) && (int)mii.wID >= a3 && (int)mii.wID < v5 )
      {
        if ( (mii.fType & 0x800) != 0 )
          goto LABEL_36;
        CommandStringVerb = ContextMenu_GetCommandStringVerb(
                              (struct IContextMenu *)(((unsigned __int64)v7 + 16) & -(__int64)(v7 != 0LL)),
                              mii.wID - a3,
                              psz2,
                              64);
      }
      else
      {
        CommandStringVerb = -2147467259;
      }
      if ( !CommandStringVerb )
      {
        if ( psz2[0] )
        {
          v11 = v9 + 1;
          if ( v9 + 1 < GetMenuItemCount(a2) )
            break;
        }
      }
LABEL_36:
      v29 = ++v9;
      if ( v9 >= GetMenuItemCount(a2) )
        return;
    }
    while ( 1 )
    {
      psz1[0] = 0;
      mii.cbSize = 80;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      mii.fMask = 18;
      if ( !GetMenuItemInfoW(a2, v11, 1, &mii) || (int)mii.wID < a3 || (int)mii.wID >= v5 )
        break;
      if ( (mii.fType & 0x800) == 0 )
      {
        v12 = 64LL;
        v13 = ((unsigned __int64)this + 16) & -(__int64)(this != 0LL);
        v14 = mii.wID - a3;
        v15 = psz1;
        do
        {
          if ( v12 == -2147483582 )
            break;
          v16 = *(WCHAR *)((char *)v15 + (char *)&pszStart - (char *)psz1);
          if ( !v16 )
            break;
          *v15++ = v16;
          --v12;
        }
        while ( v12 );
        v17 = v14;
        v18 = v15 - 1;
        *(_WORD *)v36 = 0;
        if ( v12 )
          v18 = v15;
        *v18 = 0;
        v19 = *(__int64 (__fastcall **)(HDSA *, unsigned __int64, int, unsigned int *, char *, int))(*(_QWORD *)v13 + 40LL);
        if ( v19 == CDefFolderMenu::GetCommandString )
          CommandString = CDefFolderMenu::GetCommandString(
                            (HDSA *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                            v14,
                            4,
                            0LL,
                            v36,
                            65);
        else
          CommandString = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, __int64))v19)(
                            ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
                            v14,
                            4LL);
        v21 = CommandString;
        if ( CommandString < 0 )
          goto LABEL_52;
        v22 = 64LL;
        v23 = psz1;
        do
        {
          if ( v22 == -2147483582 )
            break;
          v24 = v23[264];
          if ( !v24 )
            break;
          *v23++ = v24;
          --v22;
        }
        while ( v22 );
        v25 = v23 - 1;
        if ( v22 )
          v25 = v23;
        v26 = -v22;
        v21 = v26 == 0 ? 0x8007007A : 0;
        *v25 = 0;
        if ( !v26 )
        {
LABEL_52:
          if ( v21 != -2147024774 )
          {
            v27 = *(_QWORD *)v13;
            pszSrc[0] = 0;
            v21 = (*(__int64 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, CHAR *, int))(v27 + 40))(
                    ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
                    v17,
                    0LL,
                    0LL,
                    pszSrc,
                    65);
            if ( v21 >= 0 )
              SHAnsiToUnicode(pszSrc, psz1, 64);
          }
        }
        MenuDefaultItem = v30;
        goto LABEL_30;
      }
LABEL_34:
      if ( (int)++v11 >= GetMenuItemCount(a2) )
      {
        v9 = v29;
        v7 = this;
        goto LABEL_36;
      }
    }
    v21 = -2147467259;
LABEL_30:
    if ( v21 || !psz1[0] )
    {
      v5 = a4;
    }
    else
    {
      if ( !StrCmpIW(psz1, psz2) && v11 != MenuDefaultItem )
        DeleteMenu(a2, v11--, 0x400u);
      v5 = a4;
    }
    goto LABEL_34;
  }
}
