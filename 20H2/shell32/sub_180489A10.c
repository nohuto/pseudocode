/*
 * XREFs of sub_180489A10 @ 0x180489A10
 * Callers:
 *     sub_18048A520 @ 0x18048A520 (sub_18048A520.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048853C @ 0x18048853C (sub_18048853C.c)
 *     sub_18048C0D4 @ 0x18048C0D4 (sub_18048C0D4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180489A10(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v7; // edi
  __int64 v8; // rcx
  _QWORD *v9; // rbx
  int v10; // eax
  __int64 v11; // r14
  __int64 v12; // rsi
  LPCITEMIDLIST *v13; // r8
  LPVOID lpMem; // [rsp+40h] [rbp-40h] BYREF
  IShellFolder *psfParent; // [rsp+48h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-28h] BYREF
  __int64 v19; // [rsp+60h] [rbp-20h]
  void *ppvItem; // [rsp+68h] [rbp-18h] BYREF

  *a4 = 0LL;
  v7 = CoCreateInstance(&stru_18064FFF8, 0LL, 1u, &stru_1806279E0, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64 *))(*(_QWORD *)ppv + 24LL))(ppv, &unk_180627A20, &v17);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, const IID *, IShellFolder **))(**(_QWORD **)(a1 + 32)
                                                                                           + 24LL))(
             *(_QWORD *)(a1 + 32),
             0LL,
             &unk_1805F4668,
             &stru_1805F47A8,
             &psfParent);
      if ( v7 >= 0 )
      {
        lpMem = 0LL;
        if ( sub_18048853C(&lpMem) )
        {
          v7 = sub_18048C0D4(v8, psfParent, &lpMem);
          v9 = lpMem;
          if ( v7 >= 0 )
          {
            if ( lpMem )
              v10 = *(_DWORD *)lpMem;
            else
              v10 = 0;
            v11 = v10;
            v12 = 0LL;
            do
            {
              if ( v12 >= v11 )
                break;
              v13 = *(LPCITEMIDLIST **)(v9[1] + 8 * v12);
              if ( v13 )
              {
                v7 = SHCreateItemWithParent(0LL, psfParent, *v13, &stru_1805F46A0, &ppvItem);
                if ( v7 >= 0 )
                {
                  v7 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64))(*(_QWORD *)ppv + 64LL))(ppv, ppvItem, 1LL);
                  if ( v7 >= 0 )
                  {
                    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 24LL))(v17, v19);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
                  }
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
                }
              }
              else
              {
                v7 = -2147418113;
              }
              ++v12;
            }
            while ( v7 >= 0 );
            if ( v7 >= 0 )
              v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v17)(v17, a3, a4);
          }
          if ( v9 )
          {
            sub_1800A7830(v9, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18053D6A0, 1LL);
            v9 = 0LL;
            lpMem = 0LL;
          }
        }
        else
        {
          v7 = -2147024882;
          v9 = lpMem;
        }
        ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
        if ( v9 )
        {
          sub_1800A7830(v9, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
          sub_1800B0EB0(0LL);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
