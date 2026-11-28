/*
 * XREFs of sub_1804AAAB0 @ 0x1804AAAB0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180341844 @ 0x180341844 (sub_180341844.c)
 *     sub_1804A9C60 @ 0x1804A9C60 (sub_1804A9C60.c)
 *     sub_1804AA3D0 @ 0x1804AA3D0 (sub_1804AA3D0.c)
 *     sub_1804AC020 @ 0x1804AC020 (sub_1804AC020.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804AAAB0(__int64 a1, unsigned int a2, unsigned int a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v5; // r14
  int v9; // ebx
  int v10; // edi
  SHORT iVal; // ax
  int v13; // [rsp+40h] [rbp-71h] BYREF
  _QWORD *v14; // [rsp+48h] [rbp-69h]
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-61h] BYREF
  __int64 v16; // [rsp+58h] [rbp-59h] BYREF
  __int64 v17; // [rsp+60h] [rbp-51h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-49h] BYREF
  __int64 v19; // [rsp+70h] [rbp-41h] BYREF
  __int64 v20; // [rsp+78h] [rbp-39h] BYREF
  void *ppvItem; // [rsp+80h] [rbp-31h] BYREF
  __int64 v22; // [rsp+88h] [rbp-29h] BYREF
  __int64 v23; // [rsp+90h] [rbp-21h]
  PROPVARIANT pvar; // [rsp+98h] [rbp-19h] BYREF

  v5 = a4;
  v14 = a4;
  *a5 = 0LL;
  *a4 = 0LL;
  v9 = CoCreateInstance(&stru_18064FFF8, 0LL, 1u, &stru_1806279E0, &ppv);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)ppv + 24LL))(ppv, &unk_180627A20, &v16);
    if ( v9 < 0 )
    {
LABEL_32:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      return (unsigned int)v9;
    }
    v10 = 0;
    v13 = 0;
    if ( a2 == 1 )
    {
      v9 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 64), &stru_1805F46A0, (void **)&pidl);
      if ( v9 < 0 )
      {
LABEL_31:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        goto LABEL_32;
      }
      v9 = (*(__int64 (__fastcall **)(LPVOID, LPCITEMIDLIST, __int64, __int64, unsigned int, void *, __int64 *))(*(_QWORD *)ppv + 64LL))(
             ppv,
             pidl,
             1LL,
             1LL,
             a3,
             &unk_180627A40,
             &v17);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, v17);
        v10 = v9 >= 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
    }
    else
    {
      v9 = sub_1804AA3D0(a1 - 8, 0, 32);
      LODWORD(v17) = v9;
      if ( !v9 )
      {
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v23 + 24LL))(
                   v23,
                   1LL,
                   &pidl) )
        {
          pvar.vt = 0;
          if ( (int)sub_1804AC020(a1 - 32, pidl, &xmmword_180607BE0, &pvar) >= 0 )
          {
            iVal = 0;
            if ( pvar.vt == 19 )
              iVal = pvar.iVal;
            if ( (iVal & 0x8000) == 0
              && (int)sub_1804A9C60(a1 - 8, (char *)pidl, 0LL, (__int64)&stru_1805F47A8, &v22) >= 0 )
            {
              if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, __int64 *))(*(_QWORD *)v22 + 64LL))(
                     v22,
                     0LL,
                     &qword_1806116B0,
                     &v19) < 0 )
              {
                if ( SHCreateItemWithParent(
                       0LL,
                       (IShellFolder *)((a1 - 8) & -(__int64)(a1 != 32)),
                       pidl,
                       &stru_1805F46A0,
                       &ppvItem) >= 0 )
                {
                  if ( (*(int (__fastcall **)(LPVOID, void *, __int64, _QWORD, unsigned int, void *, __int64 *))(*(_QWORD *)ppv + 64LL))(
                         ppv,
                         ppvItem,
                         1LL,
                         a2,
                         a3,
                         &unk_180627A40,
                         &v20) >= 0 )
                  {
                    if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, v20) >= 0 )
                      v13 = ++v10;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
                  }
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
                }
              }
              else
              {
                sub_180341844(a2, a3, v19, v16, &v13);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
                v10 = v13;
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
            }
          }
          CoTaskMemFree((LPVOID)pidl);
          PropVariantClear(&pvar);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        v9 = v17;
      }
      v5 = v14;
    }
    if ( v9 >= 0 )
    {
      if ( v10 <= 0 )
        v9 = -2147467259;
      else
        v9 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v16)(v16, &unk_180627A20, v5);
    }
    goto LABEL_31;
  }
  return (unsigned int)v9;
}
