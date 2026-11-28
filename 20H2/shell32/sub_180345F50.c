/*
 * XREFs of sub_180345F50 @ 0x180345F50
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDataObject @ 0x1800128A0 (SHCreateDataObject.c)
 *     SHCreateDefaultContextMenu @ 0x180076DC0 (SHCreateDefaultContextMenu.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180344BE4 @ 0x180344BE4 (sub_180344BE4.c)
 */

__int64 __fastcall sub_180345F50(__int64 a1, HWND a2, UINT a3, LPCITEMIDLIST *a4, IID *riid, __int64 a6, void **ppv)
{
  int v7; // ebx
  __int64 v8; // rax
  __int64 v10; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-41h] BYREF
  __int64 v13; // [rsp+80h] [rbp+Fh] BYREF

  v7 = -2147467262;
  *ppv = 0LL;
  v8 = *(_QWORD *)&riid->Data1 - 270LL;
  if ( *(_QWORD *)&riid->Data1 == 270LL )
    v8 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
  if ( !v8 )
    return (unsigned int)SHCreateDataObject(*(LPCITEMIDLIST *)(a1 + 136), a3, a4, 0LL, riid, ppv);
  if ( a3 == 1 )
  {
    v10 = *(_QWORD *)&riid->Data1 - 136420LL;
    if ( *(_QWORD *)&riid->Data1 == 136420LL )
      v10 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
    if ( !v10 )
    {
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = 0LL;
      pdcm.hwnd = a2;
      if ( a1 == 48 )
        pdcm.psf = 0LL;
      else
        pdcm.psf = (IShellFolder *)(a1 + 32);
      pdcm.punkAssociationInfo = 0LL;
      pdcm.cKeys = 0;
      pdcm.aKeys = 0LL;
      pdcm.cidl = 1;
      pdcm.apidl = a4;
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    }
    v7 = sub_180344BE4(a1 - 48, *a4, (__int64)&stru_1805F46A0, (__int64)&v13);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, IID *, void **))(*(_QWORD *)v13 + 24LL))(
             v13,
             0LL,
             &unk_1805F6618,
             riid,
             ppv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return (unsigned int)v7;
}
