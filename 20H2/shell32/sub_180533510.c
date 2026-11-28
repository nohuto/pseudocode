/*
 * XREFs of sub_180533510 @ 0x180533510
 * Callers:
 *     sub_1805340F0 @ 0x1805340F0 (sub_1805340F0.c)
 *     sub_1805344C0 @ 0x1805344C0 (sub_1805344C0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     ILCombine @ 0x18004FD10 (ILCombine.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180543460 @ 0x180543460 (sub_180543460.c)
 */

__int64 __fastcall sub_180533510(__int64 a1, const ITEMIDLIST *a2, unsigned int a3)
{
  const ITEMIDLIST *v5; // rcx
  unsigned int v7; // r14d
  LPITEMIDLIST v8; // rsi
  IUnknown **v9; // rax
  IUnknown **v10; // rbx
  void (__fastcall *v11)(LPVOID, IUnknown **, _QWORD, _QWORD, int); // rax
  IUnknown *v12; // rdx
  __int64 v13; // rdx
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  LPARAM lParam; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v19; // [rsp+50h] [rbp-10h]

  v5 = *(const ITEMIDLIST **)(a1 + 312);
  v7 = -2147467259;
  if ( v5 )
  {
    if ( *(_QWORD *)(a1 + 320) )
    {
      v8 = ILCombine(v5, a2);
      if ( v8 )
      {
        if ( (*(int (__fastcall **)(_QWORD, const ITEMIDLIST *, _QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 320)
                                                                                               + 40LL))(
               *(_QWORD *)(a1 + 320),
               a2,
               0LL,
               &stru_1805F47A8,
               &v16) >= 0 )
        {
          SendMessageW(*(HWND *)(a1 + 344), 0x433u, a3, (LPARAM)&lParam);
          MapWindowPoints(*(HWND *)(a1 + 344), 0LL, (LPPOINT)&lParam, 2u);
          if ( CoCreateInstance(&stru_180602140, 0LL, 1u, &stru_180610630, &ppv) >= 0 )
          {
            v9 = (IUnknown **)sub_180040F50(0x38uLL);
            v17 = (unsigned __int64)v9;
            v10 = v9;
            if ( v9 )
            {
              v9[2] = 0LL;
              v9[4] = 0LL;
              v9[6] = 0LL;
              *v9 = (IUnknown *)off_1805D1000;
              v9[1] = (IUnknown *)off_1805D0FD0;
              *((_DWORD *)v9 + 6) = 1;
            }
            else
            {
              v10 = 0LL;
            }
            v11 = *(void (__fastcall **)(LPVOID, IUnknown **, _QWORD, _QWORD, int))(*(_QWORD *)ppv + 24LL);
            if ( v10 )
            {
              v11(ppv, v10, 0LL, 0LL, 268500996);
              v12 = *(IUnknown **)(a1 + 8);
              if ( v12 != v10[5] )
                IUnknown_Set(v10 + 5, v12);
            }
            else
            {
              v11(ppv, 0LL, 0LL, 0LL, 268435460);
            }
            if ( (*(int (__fastcall **)(LPVOID, __int64, LPITEMIDLIST, _QWORD, int))(*(_QWORD *)ppv + 40LL))(
                   ppv,
                   v16,
                   v8,
                   0LL,
                   268435464) >= 0 )
            {
              v13 = *(_QWORD *)(a1 + 344);
              v17 = __PAIR64__(v19, lParam);
              v7 = (*(__int64 (__fastcall **)(LPVOID, __int64, unsigned __int64 *, LPARAM *, unsigned int))(*(_QWORD *)ppv + 104LL))(
                     ppv,
                     v13,
                     &v17,
                     &lParam,
                     0x80000000);
            }
            if ( v10 )
              sub_180543460(v10);
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        CoTaskMemFree(v8);
      }
    }
  }
  return v7;
}
