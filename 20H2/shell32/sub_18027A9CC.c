/*
 * XREFs of sub_18027A9CC @ 0x18027A9CC
 * Callers:
 *     sub_1800F60E8 @ 0x1800F60E8 (sub_1800F60E8.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     SHCLSIDFromString @ 0x1800D3FF0 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_851 @ 0x18020E890 (SHELL32_851.c)
 *     sub_180279188 @ 0x180279188 (sub_180279188.c)
 *     sub_18027A380 @ 0x18027A380 (sub_18027A380.c)
 *     sub_18027A404 @ 0x18027A404 (sub_18027A404.c)
 *     sub_1805165F0 @ 0x1805165F0 (sub_1805165F0.c)
 */

__int64 __fastcall sub_18027A9CC(__int64 a1, const WCHAR *a2, CLSID *a3)
{
  int Str; // ebx
  __int64 v7; // rax
  int v8; // eax
  DWORD v10[2]; // [rsp+30h] [rbp-D0h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-C8h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  int v14; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v15[3]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR value[40]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR psz[40]; // [rsp+C0h] [rbp-40h] BYREF

  Str = (*(__int64 (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)a1 + 48LL))(a1, &punk);
  if ( Str >= 0 )
  {
    Str = SHGetIDListFromObject(punk, &ppidl);
    if ( Str >= 0 )
    {
      Str = SHGetViewStatePropertyBag(ppidl, a2, 5u, &stru_1805F4118, (void **)&propBag);
      if ( Str >= 0 )
      {
        Str = PSPropertyBag_ReadStr(propBag, L"TV_FolderType", value, 39);
        if ( Str >= 0 )
        {
          Str = SHCLSIDFromString(value, a3);
          if ( Str >= 0 )
          {
            if ( ((int (__fastcall *)(IUnknown *, _QWORD, void *, void *, DWORD *))punk->lpVtbl[1].QueryInterface)(
                   punk,
                   0LL,
                   &unk_1805F4668,
                   &unk_1805F6290,
                   v10) >= 0 )
            {
              if ( (*(int (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)v10 + 24LL))(*(_QWORD *)v10, v15) >= 0 )
              {
                v7 = v15[0] - *(_QWORD *)&a3->Data1;
                if ( v15[0] == *(_QWORD *)&a3->Data1 )
                  v7 = v15[1] - *(_QWORD *)a3->Data4;
                if ( v7 )
                  Str = -2147467259;
              }
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 16LL))(*(_QWORD *)v10);
            }
            if ( Str >= 0 )
            {
              Str = PSPropertyBag_ReadStr(propBag, L"TV_TopViewID", psz, 39);
              if ( Str >= 0 )
              {
                Str = SHCLSIDFromString(psz, a3 + 1);
                if ( Str >= 0 )
                {
                  if ( (int)sub_1805165F0(punk, v10) >= 0 )
                  {
                    v8 = sub_18027A380(*(__int64 *)v10);
                    if ( !(unsigned int)sub_18027A404(&a3[1].Data1, v8) )
                      Str = -2147467259;
                    (*(void (**)(void))(**(_QWORD **)v10 + 16LL))();
                  }
                  if ( Str >= 0 )
                  {
                    Str = PSPropertyBag_ReadDWORD(propBag, L"TV_TopViewVersion", v10);
                    if ( Str >= 0 )
                    {
                      Str = SHELL32_851((__int128 *)a3, (__int64)&stru_1805FE7A8, (__int64)v15);
                      if ( Str >= 0 )
                      {
                        Str = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)v15[0] + 176LL))(v15[0], &v14);
                        if ( Str >= 0 && v10[0] != v14 )
                          sub_180279188(a1, (__int64)a2, (__int64)a3);
                        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
      CoTaskMemFree(ppidl);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)Str;
}
