/*
 * XREFs of sub_180368190 @ 0x180368190
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180341844 @ 0x180341844 (sub_180341844.c)
 *     sub_180366F70 @ 0x180366F70 (sub_180366F70.c)
 *     sub_180367740 @ 0x180367740 (sub_180367740.c)
 */

__int64 __fastcall sub_180368190(__int64 a1, unsigned int a2, unsigned int a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  int v9; // ebx
  int v10; // edi
  void *v13; // [rsp+48h] [rbp-49h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-41h] BYREF
  __int64 v15; // [rsp+58h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp-31h] BYREF
  __int64 v17; // [rsp+68h] [rbp-29h] BYREF
  __int64 v18; // [rsp+70h] [rbp-21h] BYREF
  void *ppvItem; // [rsp+78h] [rbp-19h] BYREF
  __int64 v20; // [rsp+80h] [rbp-11h] BYREF
  __int64 v21; // [rsp+88h] [rbp-9h] BYREF

  v5 = a4;
  *a5 = 0LL;
  *a4 = 0LL;
  v9 = CoCreateInstance(&stru_18064FFF8, 0LL, 1u, &stru_1806279E0, &ppv);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)ppv + 24LL))(ppv, &unk_180627A20, &v15);
    if ( v9 < 0 )
    {
LABEL_28:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      return (unsigned int)v9;
    }
    v10 = 0;
    LODWORD(v13) = 0;
    if ( a2 == 1 )
    {
      v9 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 80), &stru_1805F46A0, &v13);
      if ( v9 < 0 )
      {
LABEL_27:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        goto LABEL_28;
      }
      v9 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64, __int64, unsigned int, void *, LPCITEMIDLIST *))(*(_QWORD *)ppv + 64LL))(
             ppv,
             v13,
             1LL,
             1LL,
             a3,
             &unk_180627A40,
             &pidl);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST))(*(_QWORD *)v15 + 24LL))(v15, pidl);
        v10 = v9 >= 0;
        (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    else
    {
      v9 = sub_180367740(a1 - 32, 0LL, 4128, &v21);
      if ( !v9 )
      {
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v21 + 24LL))(
                   v21,
                   1LL,
                   &pidl) )
        {
          if ( (int)sub_180366F70(a1 - 32, (char *)pidl, 0LL, (__int64)&stru_1805F47A8, &v20) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, __int64 *))(*(_QWORD *)v20 + 64LL))(
                   v20,
                   0LL,
                   &qword_1806116B0,
                   &v17) < 0 )
            {
              if ( SHCreateItemWithParent(
                     0LL,
                     (IShellFolder *)((a1 - 32) & -(__int64)(a1 != 56)),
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
                       &v18) >= 0 )
                {
                  if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 24LL))(v15, v18) >= 0 )
                    LODWORD(v13) = ++v10;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
              }
            }
            else
            {
              sub_180341844(a2, a3, v17, v15, &v13);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
              v10 = (int)v13;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          }
          CoTaskMemFree((LPVOID)pidl);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      v5 = a4;
    }
    if ( v9 >= 0 )
    {
      if ( v10 <= 0 )
        v9 = -2147467259;
      else
        v9 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v15)(v15, &unk_180627A20, v5);
    }
    goto LABEL_27;
  }
  return (unsigned int)v9;
}
