/*
 * XREFs of sub_180073838 @ 0x180073838
 * Callers:
 *     sub_18008996C @ 0x18008996C (sub_18008996C.c)
 *     sub_1800E77DC @ 0x1800E77DC (sub_1800E77DC.c)
 *     sub_1805169C0 @ 0x1805169C0 (sub_1805169C0.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHELL32_824 @ 0x1800CA110 (SHELL32_824.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E9968 @ 0x1801E9968 (sub_1801E9968.c)
 *     sub_180279DEC @ 0x180279DEC (sub_180279DEC.c)
 */

__int64 __fastcall sub_180073838(IUnknown *punk, __int128 *a2)
{
  HRESULT Str; // ebx
  __int128 v6; // xmm0
  IPropertyBag *propBag; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v9; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v10; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR value[264]; // [rsp+70h] [rbp-90h] BYREF

  if ( ((int (__fastcall *)(IUnknown *, _QWORD, void *, void *, __int64 *))punk->lpVtbl[1].QueryInterface)(
         punk,
         0LL,
         &unk_1805F45B8,
         &unk_1805F6280,
         &v9) < 0 )
    goto LABEL_31;
  Str = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v9 + 24LL))(v9, &v10);
  if ( Str >= 0 )
    *a2 = v10;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( Str < 0 )
  {
LABEL_31:
    if ( SHGetIDListFromObject(punk, &ppidl) < 0 )
      goto LABEL_32;
    Str = SHGetViewStatePropertyBag(ppidl, L"Shell", 5u, &stru_1805F4118, (void **)&propBag);
    if ( Str >= 0 )
    {
      if ( PSPropertyBag_ReadStr(propBag, L"FolderType", value, 260) >= 0
        || (Str = PSPropertyBag_ReadStr(propBag, L"SniffedFolderType", value, 260), Str >= 0) )
      {
        Str = SHELL32_824(value, a2);
      }
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
    CoTaskMemFree(ppidl);
    if ( Str < 0 )
    {
LABEL_32:
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, void *, const IID *, IPropertyBag **))punk->lpVtbl[1].QueryInterface)(
             punk,
             0LL,
             &unk_1805F4668,
             &stru_1805F47A8,
             &propBag) < 0 )
        goto LABEL_19;
      if ( ((__int64 (__fastcall *)(IPropertyBag *, void *, LPITEMIDLIST *))propBag->lpVtbl->QueryInterface)(
             propBag,
             &unk_1805F6290,
             &ppidl) < 0
        || (Str = (*(__int64 (__fastcall **)(LPITEMIDLIST, __int128 *))(*(_QWORD *)&ppidl->mkid.cb + 24LL))(ppidl, a2),
            (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl),
            Str < 0) )
      {
        Str = sub_1801E9968(propBag, a2);
      }
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      if ( Str < 0 )
      {
LABEL_19:
        Str = 0;
        LODWORD(propBag) = 0;
        sub_180279DEC(punk, &propBag);
        switch ( (_DWORD)propBag )
        {
          case 0xFFFFFFFF:
            v6 = xmmword_1805F61F0;
            break;
          case 2:
            v6 = xmmword_1805FE928;
            break;
          case 3:
            v6 = xmmword_180607A00;
            break;
          case 6:
            v6 = xmmword_1805FE938;
            break;
          default:
            return (unsigned int)-2147467259;
        }
        *a2 = v6;
      }
    }
  }
  return (unsigned int)Str;
}
