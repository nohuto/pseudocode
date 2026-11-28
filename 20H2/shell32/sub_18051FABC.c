/*
 * XREFs of sub_18051FABC @ 0x18051FABC
 * Callers:
 *     sub_180476350 @ 0x180476350 (sub_180476350.c)
 *     sub_18051A29C @ 0x18051A29C (sub_18051A29C.c)
 *     sub_180540B20 @ 0x180540B20 (sub_180540B20.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     sub_18008C004 @ 0x18008C004 (sub_18008C004.c)
 *     sub_18010CB2C @ 0x18010CB2C (sub_18010CB2C.c)
 *     sub_18011D8E0 @ 0x18011D8E0 (sub_18011D8E0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CA2F4 @ 0x1801CA2F4 (sub_1801CA2F4.c)
 *     sub_180210CC0 @ 0x180210CC0 (sub_180210CC0.c)
 *     sub_18051F968 @ 0x18051F968 (sub_18051F968.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18051FABC(__int64 a1, int a2, const ITEMIDLIST *a3, _QWORD *a4)
{
  int v7; // ebx
  ITEMIDLIST *v8; // rdi
  int v9; // eax
  int v10; // ecx
  void *v11; // rcx
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17[2]; // [rsp+50h] [rbp-10h] BYREF

  v17[1] = -2LL;
  *a4 = 0LL;
  v17[0] = 0LL;
  sub_18001DEC0(v17);
  v7 = sub_18051F968(0LL, a2, v17);
  if ( v7 >= 0 )
  {
    ppv = 0LL;
    v7 = SHBindToFolderIDListParentEx(0LL, a3, 0LL, &stru_1805F4748, &ppv, &ppidlLast);
    if ( v7 >= 0 )
    {
      v16 = 0LL;
      v8 = (ITEMIDLIST *)ppidlLast;
      v9 = sub_180210CC0(v17[0], (IShellFolder *)ppv, (ITEMIDLIST *)ppidlLast, &v16);
      v7 = v9;
      if ( v9 >= 0 )
        goto LABEL_12;
      if ( (unsigned int)sub_18010CB2C(v9) || v10 == -2147024809 )
      {
        ppidlLast = 0LL;
        sub_18001DEC0((__int64 *)&ppidlLast);
        v7 = sub_1801CA2F4((__int64)ppv, (__int64)v8, 1, (LPBC *)&ppidlLast);
        if ( v7 >= 0 )
        {
          v15 = 0LL;
          sub_18001DEC0(&v15);
          v7 = sub_18051F968((__int64)ppidlLast, a2, &v15);
          if ( v7 >= 0 )
            v7 = sub_180210CC0(v15, (IShellFolder *)ppv, v8, &v16);
          sub_18001DEC0(&v15);
        }
        sub_18001DEC0((__int64 *)&ppidlLast);
      }
      if ( v7 >= 0 )
LABEL_12:
        v7 = sub_18008C004((IUnknown *)ppv, v16, a4);
      sub_18011D8E0((void **)&v16);
    }
    v11 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  sub_18001DEC0(v17);
  return (unsigned int)v7;
}
