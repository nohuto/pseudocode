/*
 * XREFs of sub_18004E8B0 @ 0x18004E8B0
 * Callers:
 *     sub_18004C860 @ 0x18004C860 (sub_18004C860.c)
 *     sub_1800514B0 @ 0x1800514B0 (sub_1800514B0.c)
 *     sub_1800B8A20 @ 0x1800B8A20 (sub_1800B8A20.c)
 * Callees:
 *     sub_180017184 @ 0x180017184 (sub_180017184.c)
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_18004D5C4 @ 0x18004D5C4 (sub_18004D5C4.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_180053B70 @ 0x180053B70 (sub_180053B70.c)
 *     sub_180053E00 @ 0x180053E00 (sub_180053E00.c)
 *     sub_1800A26C0 @ 0x1800A26C0 (sub_1800A26C0.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800BD128 @ 0x1800BD128 (sub_1800BD128.c)
 *     SHCloneSpecialIDList @ 0x1800C5810 (SHCloneSpecialIDList.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_18027AD38 @ 0x18027AD38 (sub_18027AD38.c)
 *     sub_18027F110 @ 0x18027F110 (sub_18027F110.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18004E8B0(
        __int64 a1,
        ITEMIDLIST *a2,
        unsigned int a3,
        __int64 (__fastcall ***a4)(_QWORD, const IID *, void **))
{
  PWSTR *v7; // r14
  unsigned int v8; // r12d
  unsigned __int16 *v9; // r15
  HRESULT v10; // eax
  __int64 v11; // rdi
  WCHAR *v12; // rbx
  int v13; // r13d
  WCHAR *v14; // rdi
  int v15; // esi
  unsigned __int16 *v16; // rbx
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rbx
  __int64 v22; // rdx
  int v23; // eax
  __int64 *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rsi
  void *v27; // rcx
  int v29; // ecx
  __int64 v30; // rax
  _WORD *v31; // rax
  unsigned int v32; // ecx
  unsigned int v33; // [rsp+30h] [rbp-39h]
  LPVOID pv; // [rsp+40h] [rbp-29h] BYREF
  void *ppv; // [rsp+48h] [rbp-21h] BYREF
  __int64 v37; // [rsp+50h] [rbp-19h] BYREF
  int v38; // [rsp+58h] [rbp-11h] BYREF
  PWSTR pszPath; // [rsp+60h] [rbp-9h] BYREF
  int v40; // [rsp+68h] [rbp-1h] BYREF
  __int64 v41; // [rsp+70h] [rbp+7h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  v33 = a3;
  v7 = (PWSTR *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 48) || (sub_1800BD128(a1 + 48), *v7) )
  {
    v8 = 0;
    v9 = 0LL;
    pv = 0LL;
    if ( a2 )
    {
      if ( a4 )
        v10 = (**a4)(a4, &stru_1805F46A0, &ppv);
      else
        v10 = SHCreateItemFromIDList(a2, &stru_1805F46A0, &ppv);
      if ( v10 < 0 )
        return 2147942414LL;
      if ( (*(int (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &unk_1805F45B8,
             &stru_1805F45C8,
             &v37) >= 0 )
      {
        sub_1800D0680(a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
        v9 = (unsigned __int16 *)pv;
      }
      else if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 1077936128LL, &v40) >= 0
             && v40 == 0x40000000
             && (*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &pv) >= 0 )
      {
        v11 = -1LL;
        sub_18004D410(&pszPath, (char *)pv, 0xFFFFFFFFFFFFFFFFuLL);
        v12 = pszPath;
        if ( pszPath )
        {
          do
            ++v11;
          while ( pszPath[v11] );
          if ( PathCchStripToRoot(pszPath, v11 + 1) < 0 )
          {
            sub_1801E13B8(
              retaddr,
              3196LL,
              "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp");
          }
          else if ( !(unsigned int)SHRestrictionLookup(
                                     1073741969LL,
                                     0LL,
                                     &unk_18058B8A0,
                                     &unk_1806D7A50,
                                     156,
                                     &unk_1806D5864)
                 || !PathIsUNCW((LPCWSTR)pv) && GetDriveTypeW(v12) != 4 )
          {
            v9 = (unsigned __int16 *)sub_18004D5C4((LPCWSTR)pv, (__int64)a2);
            if ( a3 )
            {
              if ( (unsigned int)SHRestrictionLookup(
                                   1073741961LL,
                                   0LL,
                                   &unk_18058B8A0,
                                   &unk_1806D7A50,
                                   156,
                                   &unk_1806D5864) )
              {
                if ( PathIsUNCW(v12) || (v33 = 1, (GetDriveTypeW(v12) & 4) != 0) )
                  v33 = 0;
              }
            }
          }
        }
        CoTaskMemFree(pv);
        if ( v12 )
          CoTaskMemFree(v12);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    else
    {
      v9 = (unsigned __int16 *)SHCloneSpecialIDList(0LL, 16, 0);
    }
    if ( v9 )
    {
      v13 = 0;
      v14 = *v7;
      v15 = 1;
      v16 = v9;
      if ( *v9 )
      {
        pszPath = 0LL;
        v17 = sub_180053E00(v14, v9);
        if ( v17 )
        {
          ++*(_DWORD *)(v17 + 8);
          v16 = (unsigned __int16 *)((char *)v9 + *v9);
          if ( (int)sub_180053B70((int)v17 + 8, 0, (unsigned int)v9 + *v9, (unsigned int)&pszPath, (__int64)&v38) >= 0 )
          {
            LOBYTE(v18) = v38;
            v14 = pszPath;
LABEL_23:
            if ( (v18 & 1) != 0 )
            {
              v15 = v18 & 1;
            }
            else
            {
              v14 = 0LL;
              pszPath = 0LL;
            }
            if ( !v14 )
              goto LABEL_53;
            v19 = sub_1801119B0(40LL, &unk_1806D9678);
            v21 = v19;
            v41 = v19;
            if ( v19 )
            {
              *(_DWORD *)v19 = v15;
              *(_QWORD *)(v19 + 8) = v14;
              *(_QWORD *)(v19 + 16) = 0LL;
              *(_QWORD *)(v19 + 32) = 0LL;
              *(_QWORD *)(v19 + 16) = v14 + 20;
              *(_QWORD *)(v19 + 24) = 0LL;
            }
            else
            {
              v21 = 0LL;
            }
            if ( !v21 )
              goto LABEL_53;
            if ( (*(_BYTE *)v21 & 8) != 0 && (int)sub_18027F110(v21 + 32, *(_QWORD *)(v21 + 8), v20) < 0 )
            {
              sub_180017184((char *)v21);
LABEL_53:
              v8 = sub_1800A26C0(a1, v9, v33);
LABEL_42:
              CoTaskMemFree(v9);
              return v8;
            }
LABEL_30:
            v22 = *(_QWORD *)(v21 + 8);
            if ( !v22 )
            {
LABEL_39:
              v27 = *(void **)(v21 + 32);
              if ( v27 )
              {
                sub_1800A7830(v27);
                *(_QWORD *)(v21 + 32) = 0LL;
                sub_1800B0EB0(0LL);
                *(_QWORD *)(v21 + 32) = 0LL;
              }
              sub_180111ECC((LPVOID)v21);
              if ( v13 )
                goto LABEL_42;
              goto LABEL_53;
            }
            while ( 1 )
            {
              v23 = *(_DWORD *)v21 & 0x10000001;
              if ( (*(_DWORD *)v21 & 0xF) == 0 && v23 != 268435457 )
                goto LABEL_39;
              if ( v23 == 268435457 )
              {
                v26 = *(_QWORD *)(v22 + 48);
                *(_DWORD *)v21 &= 0xEFFFFFFE;
                goto LABEL_37;
              }
              v24 = *(__int64 **)(v21 + 24);
              if ( (v24 || (v24 = *(__int64 **)(v21 + 16)) != 0LL) && (v25 = *v24, (*(_QWORD *)(v21 + 24) = v25) != 0LL) )
              {
                if ( (*(_DWORD *)(v25 + 8) & *(_DWORD *)v21) != 0 )
                {
                  v26 = *(_QWORD *)(v25 + 16);
LABEL_37:
                  v13 = 1;
                  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 72LL))(v26, &v41);
                  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 80LL))(v26, (unsigned int)(v41 + 1));
                  goto LABEL_30;
                }
              }
              else
              {
                v29 = *(_DWORD *)v21;
                if ( (*(_DWORD *)v21 & 7) == 0 )
                {
                  if ( (v29 & 8) == 0 )
                    goto LABEL_48;
                  if ( (unsigned int)sub_18027AD38(v21 + 32, v21 + 8, v20) )
                  {
                    *(_DWORD *)v21 &= ~8u;
                    goto LABEL_48;
                  }
LABEL_79:
                  *(_QWORD *)(v21 + 16) = *(_QWORD *)(v21 + 8) + 40LL;
                  *(_QWORD *)(v21 + 24) = 0LL;
                  goto LABEL_48;
                }
                v30 = *(_QWORD *)(*(_QWORD *)(v21 + 8) + 24LL);
                *(_QWORD *)(v21 + 8) = v30;
                if ( v30 )
                {
                  *(_QWORD *)(v21 + 16) = v30 + 40;
                  *(_QWORD *)(v21 + 24) = 0LL;
                  if ( (v29 & 1) != 0 )
                  {
                    *(_DWORD *)v21 = v29 & 0xFFFFFFFE;
                  }
                  else if ( (v29 & 3) != 0 )
                  {
                    *(_DWORD *)v21 = v29 & 0xFFFFFFFC;
                  }
                  goto LABEL_48;
                }
                v32 = v29 & 0xFFFFFFF8;
                *(_DWORD *)v21 = v32;
                if ( (v32 & 8) != 0 && !(unsigned int)sub_18027AD38(v21 + 32, v21 + 8, v20) )
                  goto LABEL_79;
              }
LABEL_48:
              v22 = *(_QWORD *)(v21 + 8);
              if ( !v22 )
                goto LABEL_39;
            }
          }
        }
        pszPath = v14;
        v31 = (unsigned __int16 *)((char *)v16 + *v16);
        if ( v31 && *v31 )
        {
          LOBYTE(v18) = 4;
          v38 = 4;
          goto LABEL_23;
        }
        v18 = 6;
      }
      else
      {
        pszPath = *v7;
        v18 = 15;
      }
      v38 = v18;
      goto LABEL_23;
    }
  }
  return 2147942414LL;
}
