/*
 * XREFs of sub_180437030 @ 0x180437030
 * Callers:
 *     sub_1804368B4 @ 0x1804368B4 (sub_1804368B4.c)
 *     sub_180436BF4 @ 0x180436BF4 (sub_180436BF4.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     sub_180076930 @ 0x180076930 (sub_180076930.c)
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_1800D05C8 @ 0x1800D05C8 (sub_1800D05C8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180434434 @ 0x180434434 (sub_180434434.c)
 *     sub_1804349E8 @ 0x1804349E8 (sub_1804349E8.c)
 *     sub_180434AF8 @ 0x180434AF8 (sub_180434AF8.c)
 *     sub_180434C78 @ 0x180434C78 (sub_180434C78.c)
 */

void __fastcall sub_180437030(
        __int64 a1,
        IUnknown *a2,
        void **a3,
        unsigned int a4,
        __int64 a5,
        _WORD *a6,
        HGLOBAL hMem)
{
  LPVOID *v7; // rbx
  __int64 v8; // rsi
  signed int v12; // eax
  signed int v13; // edi
  LPVOID *v14; // r15
  __int64 v15; // rcx
  __int64 i; // r14
  LPITEMIDLIST ID; // rax
  LPCITEMIDLIST *v18; // [rsp+40h] [rbp-28h] BYREF
  LPVOID *v19; // [rsp+48h] [rbp-20h] BYREF
  IUnknown *ppunk; // [rsp+50h] [rbp-18h] BYREF

  v7 = 0LL;
  ppunk = 0LL;
  v8 = 0LL;
  LODWORD(v18) = 0;
  v19 = 0LL;
  if ( a3 && a2 )
  {
    IUnknown_Set(&ppunk, a2);
    sub_1800D05C8(a4, a3, (unsigned int *)&v18, &v19);
    LODWORD(v8) = (_DWORD)v18;
    v7 = v19;
  }
  else
  {
    v18 = 0LL;
    if ( a6 )
    {
      v12 = sub_1804349E8(a6, a5, &v18);
    }
    else if ( hMem )
    {
      v12 = sub_180434434(hMem, a5, &v18);
    }
    else
    {
      v12 = sub_180434AF8(*(_QWORD *)(a1 + 64), (void **)&v18);
    }
    v13 = v12;
    if ( v12 )
    {
      v14 = (LPVOID *)v18;
      if ( v18
        && SHBindToFolderIDListParentEx(0LL, *v18, 0LL, &stru_1805F47A8, (void **)&ppunk, 0LL) >= 0
        && is_mul_ok(v13, 8uLL) )
      {
        if ( (int)sub_1800A6D5C(v15, 64, 8LL * v13, &v19) < 0 || v13 <= 0 )
        {
          v7 = v19;
        }
        else
        {
          v7 = v19;
          for ( i = 0LL; i < v13; ++i )
          {
            ID = ILFindLastID((LPCITEMIDLIST)v14[i]);
            if ( (int)sub_1800A91C4(&ID->mkid.cb, (__int64 *)&v7[v8]) >= 0 )
              v8 = (unsigned int)(v8 + 1);
          }
        }
      }
      sub_180076930(v14, v13);
    }
  }
  if ( ppunk && v7 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 312LL))(*(_QWORD *)(a1 + 72), 0LL);
    SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    sub_180434C78(
      *(_QWORD *)(a1 + 72),
      (int)ppunk,
      (int)v7,
      v8,
      *(_QWORD *)(a1 + 64),
      (a1 + 36) & -(__int64)(*(_DWORD *)(a1 + 32) != 0),
      *(_DWORD *)(a1 + 56));
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 72) + 312LL))(*(_QWORD *)(a1 + 72), 1LL);
  }
  sub_1800444F8((__int64 *)&ppunk);
  sub_180076930(v7, v8);
}
