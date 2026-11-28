/*
 * XREFs of ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800E1A64
 * Callers:
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x1800E170C (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800E21E0 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     ILClone @ 0x1800673B0 (ILClone.c)
 *     SHBindToObject @ 0x18006AC20 (SHBindToObject.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18009E040 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800A52A0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ILRemoveLastID @ 0x1800BDF20 (ILRemoveLastID.c)
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x1800E1784 (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 *     ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x1800E1E2C (-_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAP.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800E2000 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     IsSpecialFolderChild @ 0x1800E2028 (IsSpecialFolderChild.c)
 *     ?ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E209C (-ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z @ 0x1800E20C4 (-_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800E21E0 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18033DAF4 (-_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18033DCDC (-_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseNextSegment(
        CShellUrl *this,
        ITEMIDLIST *a2,
        const unsigned __int16 *a3,
        struct IShellFolder *a4,
        int a5)
{
  int *v5; // r12
  int v9; // r13d
  int CanContinue; // ebx
  int v11; // r15d
  struct IBindCtx *v12; // r8
  __int64 v13; // rcx
  CShellUrl *v14; // rcx
  unsigned __int16 *v15; // r15
  int NextPossibleSegment; // r12d
  int v17; // eax
  __int64 v19; // rcx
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
          CanContinue = CShellUrl::_ParseSeparator(this, v23, a3 + 2, v5, a5);
          CoTaskMemFree(v23);
        }
        goto LABEL_19;
      }
    }
    v37 = 0LL;
    v11 = 0;
    if ( !(unsigned int)ILIsRooted((const struct _ITEMIDLIST_ABSOLUTE *)a2) )
    {
      if ( (unsigned int)IsSpecialFolderChild(a2) )
      {
        if ( !(unsigned int)SHGetAttributesWithBindCtx(0LL, a2, v12, 1342177280) )
          goto LABEL_16;
      }
      else
      {
        if ( !(unsigned int)IsSpecialFolderChild(a2) )
          goto LABEL_16;
        if ( (unsigned int)CShellUrl::_IsNetworkServer(this, (const struct _ITEMIDLIST_ABSOLUTE *)a2) )
          goto LABEL_16;
      }
      v11 = 1;
      if ( (int)CShellUrl::_CanContinue(this) >= 0 )
      {
        CanContinue = _AllocArray<unsigned short,CTLocalAllocPolicy>(v13, 64, 0x105uLL, &hMem);
        if ( CanContinue >= 0 )
        {
          v15 = (unsigned __int16 *)hMem;
          while ( 1 )
          {
            ++v9;
            NextPossibleSegment = CShellUrl::_GetNextPossibleSegment(
                                    v14,
                                    a3,
                                    (const unsigned __int16 **)&v37,
                                    v15,
                                    ppv,
                                    1);
            if ( !NextPossibleSegment )
            {
              v17 = CShellUrl::_QuickParse(this, a2, v15, v37, (int *)v34, a5);
              CanContinue = v17;
              if ( ((v17 + 2147024894) & 0xFFFFFFFC) != 0 || v17 == -2147024892 )
              {
                if ( !v17 )
                  goto LABEL_14;
                if ( v9 != 1 )
                  goto LABEL_14;
                if ( !PathIsUNCServerShareW(v15) )
                  goto LABEL_14;
                v37 = 0LL;
                v28 = CShellUrl::_GetNextPossibleSegment(v20, a3, (const unsigned __int16 **)&v37, v15, ppv, 0);
                NextPossibleSegment = v28;
                if ( v28 )
                  goto LABEL_14;
                v27 = v37;
                v26 = v15;
              }
              else
              {
                v25 = lstrlenW(a3);
                v26 = a3;
                v27 = (unsigned __int16 *)&a3[v25];
              }
              CanContinue = CShellUrl::_QuickParse(this, a2, v26, v27, (int *)v34, a5);
            }
LABEL_14:
            if ( CanContinue >= 0
              || NextPossibleSegment == 1
              || CanContinue == -2147024891
              || (int)CShellUrl::_CanContinue(this) < 0 )
            {
              LocalFree(v15);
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
        while ( 1 )
        {
          v19 = *((_QWORD *)this + 14);
          if ( v19 )
          {
            if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v19 + 32LL))(v19) < 0 )
              break;
          }
          if ( CanContinue >= 0
            || (*(unsigned int (__fastcall **)(HLOCAL, __int64, LPVOID *, unsigned __int16 **))(*(_QWORD *)hMem + 24LL))(
                 hMem,
                 1LL,
                 &pv,
                 &v37)
            || !(_DWORD)v37 )
          {
            break;
          }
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
            CanContinue = CShellUrl::_ParseSeparator(this, v29, v30, v5, a5);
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
