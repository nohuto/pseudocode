/*
 * XREFs of sub_1803685C0 @ 0x1803685C0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDataObject @ 0x1800128A0 (SHCreateDataObject.c)
 *     SHCreateDefaultContextMenu @ 0x180076DC0 (SHCreateDefaultContextMenu.c)
 *     AssocCreateForClasses @ 0x18007C660 (AssocCreateForClasses.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18036981C @ 0x18036981C (sub_18036981C.c)
 */

__int64 __fastcall sub_1803685C0(__int64 a1, HWND a2, UINT a3, LPCITEMIDLIST *a4, IID *riid, __int64 a6, void **ppv)
{
  unsigned int v8; // r9d
  __int64 v9; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-51h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+80h] [rbp-1h] BYREF

  v8 = -2147467262;
  *ppv = 0LL;
  v9 = 270LL - *(_QWORD *)&riid->Data1;
  if ( *(_QWORD *)&riid->Data1 == 270LL )
    v9 = 0x46000000000000C0LL - *(_QWORD *)riid->Data4;
  if ( !v9 )
    return (unsigned int)SHCreateDataObject(*(LPCITEMIDLIST *)(a1 + 112), a3, a4, 0LL, riid, ppv);
  if ( a3 == 1 )
  {
    v11 = 0x11D10920BB2E617CLL - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&riid->Data1 == 0x11D10920BB2E617CLL )
      v11 = 0xC1D6C24FC0000B9AuLL - *(_QWORD *)riid->Data4;
    if ( !v11 )
      return (unsigned int)sub_18036981C(a1 - 24, *a4, riid, ppv);
    v12 = 136442LL - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&riid->Data1 == 136442LL )
      v12 = 0x46000000000000C0LL - *(_QWORD *)riid->Data4;
    if ( !v12 )
      return (unsigned int)sub_18036981C(a1 - 24, *a4, riid, ppv);
    v13 = 0x11D23C3FC46CA590LL - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&riid->Data1 == 0x11D23C3FC46CA590LL )
      v13 = 0x57CA05F80000E6BELL - *(_QWORD *)riid->Data4;
    if ( !v13 )
    {
      rgClasses.ac = ASSOCCLASS_FOLDER;
      *(_OWORD *)&rgClasses.hkClass = 0LL;
      return (unsigned int)AssocCreateForClasses(&rgClasses, 1u, riid, ppv);
    }
    v14 = 136420LL - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&riid->Data1 == 136420LL )
      v14 = 0x46000000000000C0LL - *(_QWORD *)riid->Data4;
    if ( !v14 )
    {
      pdcm.hwnd = a2;
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = 0LL;
      pdcm.punkAssociationInfo = 0LL;
      pdcm.cKeys = 0;
      pdcm.psf = (IShellFolder *)(a1 & -(__int64)(a1 != 24));
      pdcm.aKeys = 0LL;
      pdcm.cidl = 1;
      pdcm.apidl = a4;
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
    }
  }
  return v8;
}
