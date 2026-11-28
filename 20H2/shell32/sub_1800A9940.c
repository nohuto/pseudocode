/*
 * XREFs of sub_1800A9940 @ 0x1800A9940
 * Callers:
 *     sub_180005C98 @ 0x180005C98 (sub_180005C98.c)
 *     sub_180023288 @ 0x180023288 (sub_180023288.c)
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     sub_18004A410 @ 0x18004A410 (sub_18004A410.c)
 *     sub_18004C860 @ 0x18004C860 (sub_18004C860.c)
 *     sub_1800B27F4 @ 0x1800B27F4 (sub_1800B27F4.c)
 *     sub_1800B8AD0 @ 0x1800B8AD0 (sub_1800B8AD0.c)
 *     sub_1800E4E64 @ 0x1800E4E64 (sub_1800E4E64.c)
 *     sub_1800E55E0 @ 0x1800E55E0 (sub_1800E55E0.c)
 *     sub_18020B9B4 @ 0x18020B9B4 (sub_18020B9B4.c)
 *     sub_180210CC0 @ 0x180210CC0 (sub_180210CC0.c)
 *     sub_180214C00 @ 0x180214C00 (sub_180214C00.c)
 *     sub_18022EEA0 @ 0x18022EEA0 (sub_18022EEA0.c)
 *     sub_18027C7C4 @ 0x18027C7C4 (sub_18027C7C4.c)
 *     sub_180287FD4 @ 0x180287FD4 (sub_180287FD4.c)
 *     sub_1802B1BB0 @ 0x1802B1BB0 (sub_1802B1BB0.c)
 *     sub_1802CC290 @ 0x1802CC290 (sub_1802CC290.c)
 *     sub_1802CC5E4 @ 0x1802CC5E4 (sub_1802CC5E4.c)
 *     sub_18033D7A0 @ 0x18033D7A0 (sub_18033D7A0.c)
 *     sub_18033F0C4 @ 0x18033F0C4 (sub_18033F0C4.c)
 *     sub_18034F7A4 @ 0x18034F7A4 (sub_18034F7A4.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_3 @ 0x18035EB8C (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_3.c)
 *     sub_180363F54 @ 0x180363F54 (sub_180363F54.c)
 *     sub_1803B6540 @ 0x1803B6540 (sub_1803B6540.c)
 *     sub_1803B6640 @ 0x1803B6640 (sub_1803B6640.c)
 *     sub_1803CADF0 @ 0x1803CADF0 (sub_1803CADF0.c)
 *     sub_1803CBCE8 @ 0x1803CBCE8 (sub_1803CBCE8.c)
 *     sub_18045C418 @ 0x18045C418 (sub_18045C418.c)
 *     sub_18045F740 @ 0x18045F740 (sub_18045F740.c)
 *     sub_180486280 @ 0x180486280 (sub_180486280.c)
 *     sub_1804876FC @ 0x1804876FC (sub_1804876FC.c)
 *     sub_1804877FC @ 0x1804877FC (sub_1804877FC.c)
 *     sub_18048D824 @ 0x18048D824 (sub_18048D824.c)
 *     sub_1804AE840 @ 0x1804AE840 (sub_1804AE840.c)
 *     sub_1804BB538 @ 0x1804BB538 (sub_1804BB538.c)
 *     sub_180534440 @ 0x180534440 (sub_180534440.c)
 *     sub_1805344C0 @ 0x1805344C0 (sub_1805344C0.c)
 *     sub_18053E310 @ 0x18053E310 (sub_18053E310.c)
 *     sub_180550A50 @ 0x180550A50 (sub_180550A50.c)
 *     sub_180550C80 @ 0x180550C80 (sub_180550C80.c)
 * Callees:
 *     sub_18001B7D8 @ 0x18001B7D8 (sub_18001B7D8.c)
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800A9940(IShellFolder *psf, unsigned __int16 *Src, __int64 a3, int a4)
{
  unsigned __int16 *v5; // rdi
  unsigned int v7; // ebx
  const ITEMIDLIST *v8; // rax
  ITEMIDLIST *v9; // rsi
  HRESULT v10; // r15d
  unsigned __int16 *v11; // rcx
  int v12; // edi
  void *ppv; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int16 *v15; // [rsp+38h] [rbp-50h] BYREF
  int v16; // [rsp+40h] [rbp-48h] BYREF

  ppv = 0LL;
  v5 = Src;
  v7 = 0;
  if ( Src )
  {
    if ( psf && (unsigned int)sub_18001B7D8(Src) )
    {
      v10 = ((__int64 (__fastcall *)(IShellFolder *, const IID *, void **))psf->lpVtbl->QueryInterface)(
              psf,
              &stru_1805F47A8,
              &ppv);
    }
    else
    {
      v8 = (const ITEMIDLIST *)SHELL32_20(v5);
      v9 = (ITEMIDLIST *)v8;
      if ( !v8 )
        return v7;
      if ( v8->mkid.cb )
        ILFindLastID(v8)->mkid.cb = 0;
      v10 = SHBindToObject(psf, v9, 0LL, &stru_1805F47A8, &ppv);
      CoTaskMemFree(v9);
    }
    if ( v10 >= 0 )
    {
      v11 = v5;
      while ( *v5 )
      {
        v11 = v5;
        v5 = (unsigned __int16 *)((char *)v5 + *v5);
      }
      v15 = v11;
      v16 = a4;
      v12 = (*(__int64 (__fastcall **)(void *, __int64, unsigned __int16 **, int *))(*(_QWORD *)ppv + 72LL))(
              ppv,
              1LL,
              &v15,
              &v16);
      if ( v12 >= 0 )
        v7 = a4 & v16;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( v12 >= 0
        && (v7 & 0x20400000) == 0x20400000
        && (a4 & 0x800000) != 0
        && (v7 & 0x800000) == 0
        && (SHCORE_193(psf, 0LL) & 0x200) != 0 )
      {
        return v7 & 0xFF3FFFFF | 0x800000;
      }
    }
  }
  return v7;
}
