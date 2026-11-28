/*
 * XREFs of ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800AD464
 * Callers:
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x1800AD2FC (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800AD824 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     SHBindToObject @ 0x180039C10 (SHBindToObject.c)
 *     ILClone @ 0x18003A120 (ILClone.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18003C880 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ILRemoveLastID @ 0x180055BE0 (ILRemoveLastID.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180098F9C (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800ACA24 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x1800ACFC8 (-_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAP.c)
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x1800AD174 (-_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z.c)
 *     ?_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z @ 0x1800AD36C (-_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800AD824 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?TestCancel@CCancelWithEvent@@UEAAJXZ @ 0x1800ADEE0 (-TestCancel@CCancelWithEvent@@UEAAJXZ.c)
 *     IsSpecialFolderChild @ 0x1800ADFCC (IsSpecialFolderChild.c)
 *     ?ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AE02C (-ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802A8980 (-_FixDriveDisplayName@@YAHPEBG0PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802A8B30 (-_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseNextSegment(
        CCancelWithEvent **this,
        ITEMIDLIST *a2,
        unsigned __int16 *a3,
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
  char *v15; // r15
  int NextPossibleSegment; // r12d
  int v17; // eax
  CCancelWithEvent *v19; // rcx
  __int64 (__fastcall *v20)(CCancelWithEvent *__hidden); // rax
  int v21; // eax
  CShellUrl *v22; // rcx
  const unsigned __int16 *v23; // r15
  ITEMIDLIST *v24; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v25; // rsi
  int v27; // eax
  const unsigned __int16 *v28; // r8
  unsigned __int16 *v29; // r9
  int v30; // eax
  struct _ITEMIDLIST_ABSOLUTE *v31; // r15
  unsigned __int16 *v32; // rbx
  unsigned int ppv; // [rsp+20h] [rbp-51h]
  unsigned __int16 *v34; // [rsp+40h] [rbp-31h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v35; // [rsp+48h] [rbp-29h] BYREF
  struct IShellFolder *v36; // [rsp+50h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-19h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-11h] BYREF
  unsigned __int16 *v39; // [rsp+68h] [rbp-9h] BYREF

  v5 = (int *)a4;
  v36 = a4;
  v9 = 0;
  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue >= 0 )
  {
    CanContinue = -2147467259;
    if ( !a2 || !a3 )
      return 2147942487LL;
    if ( *a3 == 46 && a3[1] == 46 )
    {
      v23 = a3 + 2;
      if ( !a3[2] || *v23 == 47 || *v23 == 92 )
      {
        v24 = ILClone(a2);
        v25 = (const struct _ITEMIDLIST_ABSOLUTE *)v24;
        if ( v24 && v24->mkid.cb )
        {
          ILRemoveLastID(v24);
          CanContinue = CShellUrl::_ParseSeparator((CShellUrl *)this, v25, a3 + 2, v5, a5);
          CoTaskMemFree(v25);
        }
        goto LABEL_19;
      }
    }
    v39 = 0LL;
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
        if ( (unsigned int)CShellUrl::_IsNetworkServer((CShellUrl *)this, (const struct _ITEMIDLIST_ABSOLUTE *)a2) )
          goto LABEL_16;
      }
      v11 = 1;
      if ( (int)CShellUrl::_CanContinue((CShellUrl *)this) >= 0 )
      {
        CanContinue = _AllocArray<unsigned short,CTLocalAllocPolicy>(v13, 64, 0x105uLL, &hMem);
        if ( CanContinue >= 0 )
        {
          v15 = (char *)hMem;
          while ( 1 )
          {
            ++v9;
            NextPossibleSegment = CShellUrl::_GetNextPossibleSegment(
                                    v14,
                                    a3,
                                    (const unsigned __int16 **)&v39,
                                    v15,
                                    ppv,
                                    1);
            if ( !NextPossibleSegment )
            {
              v17 = CShellUrl::_QuickParse((CShellUrl *)this, a2, (const unsigned __int16 *)v15, v39, (int *)v36, a5);
              CanContinue = v17;
              if ( ((v17 + 2147024894) & 0xFFFFFFFC) != 0 || v17 == -2147024892 )
              {
                if ( !v17 )
                  goto LABEL_14;
                if ( v9 != 1 )
                  goto LABEL_14;
                if ( !PathIsUNCServerShareW((LPCWSTR)v15) )
                  goto LABEL_14;
                v39 = 0LL;
                v30 = CShellUrl::_GetNextPossibleSegment(v22, a3, (const unsigned __int16 **)&v39, v15, ppv, 0);
                NextPossibleSegment = v30;
                if ( v30 )
                  goto LABEL_14;
                v29 = v39;
                v28 = (const unsigned __int16 *)v15;
              }
              else
              {
                v27 = lstrlenW(a3);
                v28 = a3;
                v29 = &a3[v27];
              }
              CanContinue = CShellUrl::_QuickParse((CShellUrl *)this, a2, v28, v29, (int *)v36, a5);
            }
LABEL_14:
            if ( CanContinue >= 0
              || NextPossibleSegment == 1
              || CanContinue == -2147024891
              || (int)CShellUrl::_CanContinue((CShellUrl *)this) < 0 )
            {
              LocalFree(v15);
              v5 = (int *)v36;
              v11 = 1;
              break;
            }
          }
        }
      }
    }
LABEL_16:
    if ( (int)CShellUrl::_CanContinue((CShellUrl *)this) >= 0
      && (!v11 || CanContinue < 0)
      && SHBindToObject(0LL, a2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v36) >= 0 )
    {
      if ( !((unsigned int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, HLOCAL *))v36->lpVtbl->EnumObjects)(
              v36,
              0LL,
              8416LL,
              &hMem) )
      {
        while ( 1 )
        {
          v19 = this[14];
          if ( v19 )
          {
            v20 = *(__int64 (__fastcall **)(CCancelWithEvent *__hidden))(*(_QWORD *)v19 + 32LL);
            v21 = v20 == CCancelWithEvent::TestCancel ? CCancelWithEvent::TestCancel(v19) : ((__int64 (*)(void))v20)();
            if ( v21 < 0 )
              break;
          }
          if ( CanContinue >= 0
            || (*(unsigned int (__fastcall **)(HLOCAL, __int64, LPVOID *, unsigned __int16 **))(*(_QWORD *)hMem + 24LL))(
                 hMem,
                 1LL,
                 &pv,
                 &v39)
            || !(_DWORD)v39 )
          {
            break;
          }
          v34 = 0LL;
          if ( (int)CShellUrl::_CheckItem(
                      (CShellUrl *)this,
                      v36,
                      a2,
                      (const ITEMIDLIST *)pv,
                      &v35,
                      a3,
                      (const unsigned __int16 **)&v34,
                      0x8000u) >= 0
            || (int)CShellUrl::_CheckItem(
                      (CShellUrl *)this,
                      v36,
                      a2,
                      (const ITEMIDLIST *)pv,
                      &v35,
                      a3,
                      (const unsigned __int16 **)&v34,
                      0x8001u) >= 0
            || (CanContinue = CShellUrl::_CheckItem(
                                (CShellUrl *)this,
                                v36,
                                a2,
                                (const ITEMIDLIST *)pv,
                                &v35,
                                a3,
                                (const unsigned __int16 **)&v34,
                                1u),
                CanContinue >= 0) )
          {
            v31 = v35;
            v32 = v34;
            if ( _FixDriveDisplayName(a3, v34, v35) )
              --v32;
            CanContinue = CShellUrl::_ParseSeparator((CShellUrl *)this, v31, v32, v5, a5);
            CoTaskMemFree(v31);
          }
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
      }
      ((void (__fastcall *)(struct IShellFolder *))v36->lpVtbl->Release)(v36);
    }
  }
LABEL_19:
  if ( (int)CShellUrl::_CanContinue((CShellUrl *)this) < 0 )
    return (unsigned int)-2147023673;
  return (unsigned int)CanContinue;
}
