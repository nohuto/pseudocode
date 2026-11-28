/*
 * XREFs of ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800D84FC
 * Callers:
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800D2C50 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x1800D4498 (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180035D90 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18004D09C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ILRemoveLastID @ 0x18004E350 (ILRemoveLastID.c)
 *     SHBindToObject @ 0x18005A1C0 (SHBindToObject.c)
 *     ILClone @ 0x18005A7B0 (ILClone.c)
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x1800D28B4 (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800D2C50 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z @ 0x1800D8344 (-_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z.c)
 *     ?ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D8460 (-ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     IsSpecialFolderChild @ 0x1800D8488 (IsSpecialFolderChild.c)
 *     ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x1800D88B4 (-_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAP.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800D8A88 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18030BB3C (-_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18030BD18 (-_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseNextSegment(
        CShellUrl *this,
        ITEMIDLIST *a2,
        unsigned __int16 *a3,
        struct IShellFolder *a4,
        int a5)
{
  int *v5; // r12
  int v9; // r13d
  int CanContinue; // ebx
  int v11; // r15d
  int v12; // eax
  struct IBindCtx *v13; // r8
  __int64 v14; // rcx
  CShellUrl *v15; // rcx
  char *v16; // r15
  int NextPossibleSegment; // r12d
  int v18; // eax
  CShellUrl *v20; // rcx
  const unsigned __int16 *v21; // r15
  ITEMIDLIST *v22; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v23; // rsi
  int v25; // eax
  const unsigned __int16 *v26; // r8
  unsigned __int16 *v27; // r9
  int v28; // eax
  struct _ITEMIDLIST_ABSOLUTE *v29; // r15
  const WCHAR *v30; // rbx
  unsigned int ppv; // [rsp+20h] [rbp-51h]
  LPCWSTR psz; // [rsp+40h] [rbp-31h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v33; // [rsp+48h] [rbp-29h] BYREF
  struct IShellFolder *v34; // [rsp+50h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-19h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-11h] BYREF
  unsigned __int16 *v37; // [rsp+68h] [rbp-9h] BYREF

  v5 = (int *)a4;
  v34 = a4;
  v9 = 0;
  CanContinue = CShellUrl::_CanContinue(this);
  if ( CanContinue >= 0 )
  {
    CanContinue = -2147467259;
    if ( !a2 || !a3 )
      return 2147942487LL;
    if ( *a3 == 46 && a3[1] == 46 )
    {
      v21 = a3 + 2;
      if ( !a3[2] || *v21 == 47 || *v21 == 92 )
      {
        v22 = ILClone(a2);
        v23 = (const struct _ITEMIDLIST_ABSOLUTE *)v22;
        if ( v22 && v22->mkid.cb )
        {
          ILRemoveLastID(v22);
          CanContinue = CShellUrl::_ParseSeparator((LPWSTR *)this, v23, a3 + 2, v5, a5);
          CoTaskMemFree(v23);
        }
        goto LABEL_19;
      }
    }
    v37 = 0LL;
    v11 = 0;
    LOBYTE(v12) = ILIsRooted((const struct _ITEMIDLIST_ABSOLUTE *)a2);
    if ( !v12 )
    {
      if ( (unsigned int)IsSpecialFolderChild(a2, 17, 0) )
      {
        if ( !(unsigned int)SHGetAttributesWithBindCtx(0LL, a2, v13, 1342177280) )
          goto LABEL_16;
      }
      else
      {
        if ( !(unsigned int)IsSpecialFolderChild(a2, 18, 0) )
          goto LABEL_16;
        if ( (unsigned int)CShellUrl::_IsNetworkServer(this, (const struct _ITEMIDLIST_ABSOLUTE *)a2) )
          goto LABEL_16;
      }
      v11 = 1;
      if ( (int)CShellUrl::_CanContinue(this) >= 0 )
      {
        CanContinue = _AllocArray<unsigned short,CTLocalAllocPolicy>(v14, 64, 0x105uLL, &hMem);
        if ( CanContinue >= 0 )
        {
          v16 = (char *)hMem;
          while ( 1 )
          {
            ++v9;
            NextPossibleSegment = CShellUrl::_GetNextPossibleSegment(
                                    v15,
                                    a3,
                                    (const unsigned __int16 **)&v37,
                                    v16,
                                    ppv,
                                    1);
            if ( !NextPossibleSegment )
            {
              v18 = CShellUrl::_QuickParse(this, a2, (const unsigned __int16 *)v16, v37, (int *)v34, a5);
              CanContinue = v18;
              if ( ((v18 + 2147024894) & 0xFFFFFFFC) != 0 || v18 == -2147024892 )
              {
                if ( !v18 )
                  goto LABEL_14;
                if ( v9 != 1 )
                  goto LABEL_14;
                if ( !PathIsUNCServerShareW((LPCWSTR)v16) )
                  goto LABEL_14;
                v37 = 0LL;
                v28 = CShellUrl::_GetNextPossibleSegment(v20, a3, (const unsigned __int16 **)&v37, v16, ppv, 0);
                NextPossibleSegment = v28;
                if ( v28 )
                  goto LABEL_14;
                v27 = v37;
                v26 = (const unsigned __int16 *)v16;
              }
              else
              {
                v25 = lstrlenW(a3);
                v26 = a3;
                v27 = &a3[v25];
              }
              CanContinue = CShellUrl::_QuickParse(this, a2, v26, v27, (int *)v34, a5);
            }
LABEL_14:
            if ( CanContinue >= 0
              || NextPossibleSegment == 1
              || CanContinue == -2147024891
              || (int)CShellUrl::_CanContinue(this) < 0 )
            {
              LocalFree(v16);
              v5 = (int *)v34;
              v11 = 1;
              break;
            }
          }
        }
      }
    }
LABEL_16:
    if ( (int)CShellUrl::_CanContinue(this) >= 0
      && (!v11 || CanContinue < 0)
      && SHBindToObject(0LL, a2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v34) >= 0 )
    {
      if ( !((unsigned int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, HLOCAL *))v34->lpVtbl->EnumObjects)(
              v34,
              0LL,
              8416LL,
              &hMem) )
      {
        while ( (int)CShellUrl::_CanContinue(this) >= 0
             && CanContinue < 0
             && !(*(unsigned int (__fastcall **)(HLOCAL, __int64, LPVOID *, unsigned __int16 **))(*(_QWORD *)hMem + 24LL))(
                   hMem,
                   1LL,
                   &pv,
                   &v37)
             && (_DWORD)v37 )
        {
          psz = 0LL;
          if ( (int)CShellUrl::_CheckItem(
                      this,
                      v34,
                      (const struct _ITEMIDLIST_ABSOLUTE *)a2,
                      (const struct _ITEMID_CHILD *)pv,
                      &v33,
                      a3,
                      &psz,
                      0x8000u) >= 0
            || (int)CShellUrl::_CheckItem(
                      this,
                      v34,
                      (const struct _ITEMIDLIST_ABSOLUTE *)a2,
                      (const struct _ITEMID_CHILD *)pv,
                      &v33,
                      a3,
                      &psz,
                      0x8001u) >= 0
            || (CanContinue = CShellUrl::_CheckItem(
                                this,
                                v34,
                                (const struct _ITEMIDLIST_ABSOLUTE *)a2,
                                (const struct _ITEMID_CHILD *)pv,
                                &v33,
                                a3,
                                &psz,
                                1u),
                CanContinue >= 0) )
          {
            v29 = v33;
            v30 = psz;
            if ( _FixDriveDisplayName(a3, psz, v33) )
              --v30;
            CanContinue = CShellUrl::_ParseSeparator((LPWSTR *)this, v29, v30, v5, a5);
            CoTaskMemFree(v29);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
      }
      ((void (__fastcall *)(struct IShellFolder *))v34->lpVtbl->Release)(v34);
    }
  }
LABEL_19:
  if ( (int)CShellUrl::_CanContinue(this) < 0 )
    return (unsigned int)-2147023673;
  return (unsigned int)CanContinue;
}
