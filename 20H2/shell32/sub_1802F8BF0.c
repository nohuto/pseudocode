/*
 * XREFs of sub_1802F8BF0 @ 0x1802F8BF0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDataObject @ 0x1800128A0 (SHCreateDataObject.c)
 *     SHCreateDefaultContextMenu @ 0x180076DC0 (SHCreateDefaultContextMenu.c)
 *     AssocCreateForClasses @ 0x18007C660 (AssocCreateForClasses.c)
 *     SHCreateDefaultExtractIcon @ 0x1800E2340 (SHCreateDefaultExtractIcon.c)
 *     sub_1800E2E44 @ 0x1800E2E44 (sub_1800E2E44.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802F8BF0(__int64 a1, HWND a2, UINT a3, LPCITEMIDLIST *a4, IID *riid, __int64 a6, void **ppv)
{
  int v7; // ebx
  __int64 v8; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned int v13; // r14d
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-D0h] BYREF
  void *v16; // [rsp+80h] [rbp-80h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+88h] [rbp-78h] BYREF
  WCHAR pszIconFile[264]; // [rsp+A0h] [rbp-60h] BYREF

  v7 = -2147467263;
  *ppv = 0LL;
  v8 = *(_QWORD *)&riid->Data1 - 270LL;
  if ( *(_QWORD *)&riid->Data1 == 270LL )
    v8 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
  if ( !v8 )
    return (unsigned int)SHCreateDataObject(*(LPCITEMIDLIST *)(a1 + 64), a3, a4, 0LL, riid, ppv);
  if ( a3 == 1 )
  {
    v10 = 0x11D23C3FC46CA590LL - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&riid->Data1 == 0x11D23C3FC46CA590LL )
      v10 = 0x57CA05F80000E6BELL - *(_QWORD *)riid->Data4;
    if ( !v10 )
    {
      rgClasses.ac = ASSOCCLASS_FOLDER;
      *(_OWORD *)&rgClasses.hkClass = 0LL;
      return (unsigned int)AssocCreateForClasses(&rgClasses, 1u, riid, ppv);
    }
    v11 = 136420LL - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&riid->Data1 == 136420LL )
      v11 = 0x46000000000000C0LL - *(_QWORD *)riid->Data4;
    if ( !v11 )
    {
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = *(LPCITEMIDLIST *)(a1 + 64);
      pdcm.hwnd = a2;
      pdcm.cidl = 1;
      pdcm.apidl = a4;
      pdcm.punkAssociationInfo = 0LL;
      pdcm.cKeys = 0;
      pdcm.aKeys = 0LL;
      pdcm.psf = (IShellFolder *)(a1 & -(__int64)(a1 != 40));
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    }
    v12 = 136442LL - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&riid->Data1 == 136442LL )
      v12 = 0x46000000000000C0LL - *(_QWORD *)riid->Data4;
    if ( v12 )
    {
      return (unsigned int)-2147024809;
    }
    else
    {
      v7 = sub_1800E2E44(
             (__int64 *)(a1 & -(__int64)(a1 != 40)),
             (__int64)*a4,
             (__int64)&unk_180602390,
             pszIconFile,
             0x104u);
      if ( v7 >= 0 )
      {
        v13 = PathParseIconLocationW(pszIconFile);
        v7 = SHCreateDefaultExtractIcon(&stru_1805F3220, &v16);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(void *, WCHAR *, _QWORD))(*(_QWORD *)v16 + 40LL))(v16, pszIconFile, v13);
          if ( v7 >= 0 )
            v7 = (**(__int64 (__fastcall ***)(void *, IID *, void **))v16)(v16, riid, ppv);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
        }
      }
    }
  }
  return (unsigned int)v7;
}
