/*
 * XREFs of sub_18051A354 @ 0x18051A354
 * Callers:
 *     sub_18027C744 @ 0x18027C744 (sub_18027C744.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18011D8E0 @ 0x18011D8E0 (sub_18011D8E0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18050FC6C @ 0x18050FC6C (sub_18050FC6C.c)
 *     sub_180519DF8 @ 0x180519DF8 (sub_180519DF8.c)
 *     sub_180519EAC @ 0x180519EAC (sub_180519EAC.c)
 *     sub_18051A97C @ 0x18051A97C (sub_18051A97C.c)
 *     sub_18051FA60 @ 0x18051FA60 (sub_18051FA60.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18051A354(__int64 a1, IUnknown *a2, unsigned int a3, ITEMIDLIST *a4, ITEMIDLIST *pidl1)
{
  int v8; // edi
  ITEMIDLIST *v9; // rbx
  char v10; // bl
  _OWORD *v11; // rax
  void *v12; // rbx
  __int64 v14; // [rsp+40h] [rbp-48h] BYREF
  void *v15[8]; // [rsp+48h] [rbp-40h] BYREF

  v15[1] = (void *)-2LL;
  v8 = -2147467259;
  if ( (a3 & 0x50D4) != 0 )
  {
    v9 = 0LL;
    v15[0] = 0LL;
    if ( (a3 & 0xC0581E0) != 0 )
    {
      sub_18051FA60(a3, pidl1, v15);
      v9 = (ITEMIDLIST *)v15[0];
    }
    if ( !ILIsEqual(pidl1, a4)
      && !(unsigned int)sub_18051A97C(pidl1)
      && (!v9 || !ILIsEqual(v9, a4) && !(unsigned int)sub_18051A97C(v9)) )
    {
      goto LABEL_27;
    }
    v10 = 0;
    if ( (a3 & 0xC0) != 0 || !(unsigned int)sub_18050FC6C(a2) && (a3 & 0x4014) != 0 )
      v10 = 1;
    v14 = 0LL;
    if ( v10 && (sub_18001D3AC(&v14), (int)IUnknown_QueryServiceForWebBrowserApp(a2, &unk_180629C80, &v14) >= 0) )
    {
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 256LL))(v14);
    }
    else
    {
      v11 = sub_1801119B0(0x20uLL);
      v12 = v11;
      if ( v11 )
      {
        *v11 = 0LL;
        v11[1] = 0LL;
        *((_QWORD *)v11 + 3) = 0LL;
      }
      else
      {
        v12 = 0LL;
      }
      if ( v12 )
      {
        v8 = sub_180519EAC((__int64)v12, (__int64)a2, a3, (char *)a4, (char *)pidl1);
        if ( v8 >= 0 )
        {
          if ( (unsigned int)SHCORE_162(sub_18051AC80, v12, 0LL, 0LL, 0LL, 0LL, 16) )
          {
            v8 = 0;
            goto LABEL_26;
          }
          v8 = sub_180036360();
          if ( v8 >= 0 )
            goto LABEL_26;
        }
        sub_180519DF8(v12);
        goto LABEL_26;
      }
      v8 = -2147024882;
    }
LABEL_26:
    sub_18001D3AC(&v14);
LABEL_27:
    sub_18011D8E0(v15);
  }
  return (unsigned int)v8;
}
