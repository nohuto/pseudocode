/*
 * XREFs of sub_180049148 @ 0x180049148
 * Callers:
 *     sub_180005750 @ 0x180005750 (sub_180005750.c)
 *     sub_180009C20 @ 0x180009C20 (sub_180009C20.c)
 *     sub_18001B960 @ 0x18001B960 (sub_18001B960.c)
 *     sub_1800449E8 @ 0x1800449E8 (sub_1800449E8.c)
 *     sub_180086AAC @ 0x180086AAC (sub_180086AAC.c)
 *     sub_1800D88D8 @ 0x1800D88D8 (sub_1800D88D8.c)
 *     sub_1801EA8B4 @ 0x1801EA8B4 (sub_1801EA8B4.c)
 *     sub_18022CC44 @ 0x18022CC44 (sub_18022CC44.c)
 *     sub_18022D104 @ 0x18022D104 (sub_18022D104.c)
 *     sub_180256464 @ 0x180256464 (sub_180256464.c)
 *     sub_180256730 @ 0x180256730 (sub_180256730.c)
 *     sub_180256A78 @ 0x180256A78 (sub_180256A78.c)
 *     SHELL32_266 @ 0x180269860 (SHELL32_266.c)
 *     SHELL32_186 @ 0x1802747E0 (SHELL32_186.c)
 *     sub_1802774CC @ 0x1802774CC (sub_1802774CC.c)
 *     sub_1802F83A0 @ 0x1802F83A0 (sub_1802F83A0.c)
 *     sub_18033E6EC @ 0x18033E6EC (sub_18033E6EC.c)
 *     sub_18033EC10 @ 0x18033EC10 (sub_18033EC10.c)
 *     sub_1803500A0 @ 0x1803500A0 (sub_1803500A0.c)
 *     sub_180350244 @ 0x180350244 (sub_180350244.c)
 *     sub_18035B300 @ 0x18035B300 (sub_18035B300.c)
 *     sub_18036AE18 @ 0x18036AE18 (sub_18036AE18.c)
 *     sub_1803772C4 @ 0x1803772C4 (sub_1803772C4.c)
 *     sub_18038BDA0 @ 0x18038BDA0 (sub_18038BDA0.c)
 *     sub_18038BE2C @ 0x18038BE2C (sub_18038BE2C.c)
 *     sub_1803BB8B0 @ 0x1803BB8B0 (sub_1803BB8B0.c)
 *     sub_1803C31E0 @ 0x1803C31E0 (sub_1803C31E0.c)
 *     sub_1803D0170 @ 0x1803D0170 (sub_1803D0170.c)
 *     sub_180428220 @ 0x180428220 (sub_180428220.c)
 *     sub_180428398 @ 0x180428398 (sub_180428398.c)
 *     sub_1804366F4 @ 0x1804366F4 (sub_1804366F4.c)
 *     sub_1804368B4 @ 0x1804368B4 (sub_1804368B4.c)
 *     sub_180472888 @ 0x180472888 (sub_180472888.c)
 *     sub_18048D824 @ 0x18048D824 (sub_18048D824.c)
 *     sub_18048E61C @ 0x18048E61C (sub_18048E61C.c)
 *     sub_1804BFD80 @ 0x1804BFD80 (sub_1804BFD80.c)
 *     sub_1804C0B3C @ 0x1804C0B3C (sub_1804C0B3C.c)
 *     sub_1804C8A88 @ 0x1804C8A88 (sub_1804C8A88.c)
 *     sub_180518A00 @ 0x180518A00 (sub_180518A00.c)
 *     sub_180519F30 @ 0x180519F30 (sub_180519F30.c)
 *     sub_180530154 @ 0x180530154 (sub_180530154.c)
 *     sub_180533B40 @ 0x180533B40 (sub_180533B40.c)
 *     sub_180538844 @ 0x180538844 (sub_180538844.c)
 * Callees:
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180049148(ITEMIDLIST *Src, unsigned int a2, _WORD *a3, unsigned int a4, _DWORD *a5)
{
  unsigned int v7; // edi
  int v9; // eax
  IShellFolder *v10; // r10
  LPITEMIDLIST ID; // r14
  HRESULT v12; // ebx
  int v13; // r12d
  const ITEMIDLIST *v14; // rax
  ITEMIDLIST *v15; // rdi
  int v16; // eax
  void *ppv; // [rsp+38h] [rbp-170h] BYREF
  _BYTE v20[272]; // [rsp+40h] [rbp-168h] BYREF

  v7 = a2;
  if ( a3 )
    *a3 = 0;
  v9 = sub_18004C280();
  ppv = 0LL;
  v10 = 0LL;
  ID = 0LL;
  v12 = -2147024809;
  v13 = v9;
  if ( Src )
  {
    v14 = (const ITEMIDLIST *)SHELL32_20(Src);
    v15 = (ITEMIDLIST *)v14;
    if ( !v14 )
    {
      v12 = -2147024882;
      goto LABEL_19;
    }
    if ( v14->mkid.cb )
      ILFindLastID(v14)->mkid.cb = 0;
    v12 = SHBindToObject(0LL, v15, 0LL, &stru_1805F47A8, &ppv);
    CoTaskMemFree(v15);
    if ( v12 >= 0 )
      ID = ILFindLastID(Src);
    v10 = (IShellFolder *)ppv;
    v7 = a2;
  }
  if ( v12 >= 0 )
  {
    if ( a3 )
    {
      *a3 = 0;
      v12 = ((__int64 (__fastcall *)(IShellFolder *, LPITEMIDLIST, _QWORD, _BYTE *))v10->lpVtbl->GetDisplayNameOf)(
              v10,
              ID,
              v7,
              v20);
      if ( v12 >= 0 )
        v12 = SHCORE_145(v20, ID, a3, a4);
      v10 = (IShellFolder *)ppv;
    }
    if ( v12 >= 0 && a5 )
    {
      v16 = sub_1800A9940(v10, ID);
      v10 = (IShellFolder *)ppv;
      *a5 = v16;
    }
    ((void (__fastcall *)(IShellFolder *))v10->lpVtbl->Release)(v10);
  }
LABEL_19:
  if ( !v13 )
    CoUninitialize();
  return (unsigned int)v12;
}
