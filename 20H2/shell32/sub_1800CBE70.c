/*
 * XREFs of sub_1800CBE70 @ 0x1800CBE70
 * Callers:
 *     sub_1800CF17C @ 0x1800CF17C (sub_1800CF17C.c)
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 *     sub_1800CC168 @ 0x1800CC168 (sub_1800CC168.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CBE70(__int64 a1)
{
  HRESULT v2; // ebx
  _DWORD *v3; // rsi
  unsigned int v4; // edx
  DWORD v5; // eax
  int v6; // ecx
  unsigned int v7; // ecx
  const ITEMIDLIST *v8; // rdx
  _QWORD *v9; // r14
  HWND v10; // rcx
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-A0h] BYREF
  IPropertyBag *propBag; // [rsp+68h] [rbp-98h] BYREF
  __int64 v14; // [rsp+70h] [rbp-90h] BYREF
  void *ppv; // [rsp+78h] [rbp-88h] BYREF
  tagRECT Rect; // [rsp+80h] [rbp-80h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v17; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Buffer[264]; // [rsp+B0h] [rbp-50h] BYREF

  v2 = SHGetKnownFolderIDList_0(&stru_1805FCEC8, 0x4000u, 0LL, &ppidl);
  if ( v2 < 0 )
  {
    LoadStringW(hInstance, 0x765Fu, Buffer, 260);
    MessageBoxW(0LL, Buffer, 0LL, 0x10u);
  }
  else
  {
    *(_DWORD *)(a1 + 276) = -1;
    if ( GetSystemMetrics(67)
      || SHGetViewStatePropertyBag(ppidl, L"Desktop", 0x25u, &stru_1805F4118, (void **)&propBag) < 0 )
    {
      v3 = (_DWORD *)(a1 + 252);
      *(_DWORD *)(a1 + 252) = 548;
    }
    else
    {
      v3 = (_DWORD *)(a1 + 252);
      if ( PSPropertyBag_ReadDWORD(propBag, L"FFlags", (DWORD *)(a1 + 252)) < 0 )
        *v3 = 548;
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
    memset(&v17, 0, sizeof(v17));
    SHGetSetSettings(&v17, 0x4000u, 0);
    v4 = *(_DWORD *)(a1 + 252) | 0x1000;
    if ( (*(_WORD *)&v17 & 0x1000) == 0 )
      v4 = *(_DWORD *)(a1 + 252) & 0xFFFFEFFF;
    *(_DWORD *)(a1 + 252) = v4;
    v5 = SHRestricted(REST_NODESKTOP);
    v6 = *(_DWORD *)(a1 + 252);
    if ( v5 )
      v7 = v6 | 0x80000;
    else
      v7 = v6 & 0xFFF7FFFF;
    v8 = ppidl;
    *(_DWORD *)(a1 + 252) = v7;
    v2 = SHBindToObject(0LL, v8, 0LL, &stru_1805F47A8, &ppv);
    if ( v2 >= 0 )
    {
      v9 = (_QWORD *)(a1 + 152);
      v2 = (*(__int64 (__fastcall **)(void *, _QWORD, const IID *, __int64))(*(_QWORD *)ppv + 64LL))(
             ppv,
             *(_QWORD *)(a1 + 136),
             &stru_1805F62C0,
             a1 + 152);
      if ( v2 >= 0 )
      {
        v10 = *(HWND *)(a1 + 136);
        Rect = 0LL;
        GetClientRect(v10, &Rect);
        v2 = (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*v9)(*v9, &unk_1805FD538, &v14);
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, int, _DWORD, _DWORD, _QWORD, tagRECT *, __int64))(*(_QWORD *)v14 + 160LL))(
                 v14,
                 a1,
                 0LL,
                 14LL,
                 -1,
                 *v3,
                 *(_DWORD *)(a1 + 248),
                 0LL,
                 &Rect,
                 a1 + 144);
          if ( v2 >= 0 )
          {
            v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v9 + 56LL))(*v9, 3LL);
            if ( v2 >= 0 )
            {
              v2 = sub_1800CC168(a1);
              if ( v2 >= 0 )
                (**(void (__fastcall ***)(_QWORD, const IID *, __int64))*v9)(*v9, &stru_1805F6698, a1 + 176);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v2;
}
