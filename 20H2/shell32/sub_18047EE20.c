/*
 * XREFs of sub_18047EE20 @ 0x18047EE20
 * Callers:
 *     sub_18047EE00 @ 0x18047EE00 (sub_18047EE00.c)
 * Callees:
 *     sub_18001A22C @ 0x18001A22C (sub_18001A22C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802B2F0C @ 0x1802B2F0C (sub_1802B2F0C.c)
 *     sub_18037780C @ 0x18037780C (sub_18037780C.c)
 *     sub_18047F288 @ 0x18047F288 (sub_18047F288.c)
 */

__int64 __fastcall sub_18047EE20(__int64 a1, const WCHAR *a2, __int64 a3, _BYTE *a4, __int64 a5)
{
  IUnknown *v9; // rcx
  __int64 v10; // rcx
  int v11; // edi
  LPVOID lpMem; // [rsp+20h] [rbp-38h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-30h] BYREF

  phwnd = 0LL;
  if ( (unsigned int)sub_18047F288(*(_QWORD *)(a1 + 16)) )
    return 2147500037LL;
  v9 = *(IUnknown **)(*(_QWORD *)(a1 + 16) + 48LL);
  if ( v9 )
    IUnknown_GetWindow(v9, &phwnd);
  if ( !phwnd )
    phwnd = GetParent(*(HWND *)(*(_QWORD *)(a1 + 16) + 16LL));
  v10 = *(_QWORD *)(a1 + 16);
  v11 = 0;
  if ( (*a4 & 0x10) != 0 )
  {
    *(_DWORD *)(v10 + 96) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 92LL) = 0;
  }
  else
  {
    v11 = sub_1802B2F0C(v10, &lpMem);
    if ( v11 >= 0 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 96LL) = a5;
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 92LL) = HIDWORD(a5);
      sub_18001A22C(lpMem);
    }
  }
  if ( !sub_18037780C(*(_QWORD *)(a1 + 16), a2, (__int64)phwnd, &lpMem) )
    return (unsigned int)-2147467259;
  return (unsigned int)v11;
}
