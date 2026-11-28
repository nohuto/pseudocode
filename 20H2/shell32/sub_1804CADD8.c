/*
 * XREFs of sub_1804CADD8 @ 0x1804CADD8
 * Callers:
 *     sub_1804C8324 @ 0x1804C8324 (sub_1804C8324.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     SHGetPathFromIDListEx @ 0x1800ADEA0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804C7E7C @ 0x1804C7E7C (sub_1804C7E7C.c)
 *     sub_1804CAA28 @ 0x1804CAA28 (sub_1804CAA28.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804CADD8(POINT *a1, HWND a2, __int64 a3, IStream *a4, __int64 a5, const ITEMIDLIST *pidl)
{
  unsigned int v10; // esi
  HRESULT v11; // eax
  unsigned int v12; // ebx
  int v13; // edx
  int v14; // r9d
  int v15; // edx
  int v16; // ecx
  __int64 v19; // [rsp+40h] [rbp-258h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-250h] BYREF
  struct HWND__ pszPath[132]; // [rsp+50h] [rbp-248h] BYREF
  _UNKNOWN *retaddr; // [rsp+298h] [rbp+0h]

  v10 = 0;
  switch ( *(_DWORD *)a3 )
  {
    case 1:
      v10 = IStream_Write(a4, *(const void **)(a3 + 8), *(_DWORD *)(a3 + 16));
      if ( (v10 & 0x80000000) != 0 )
        return v10;
      return ((unsigned int (__fastcall *)(IStream *, _QWORD))a4->lpVtbl->Commit)(a4, 0LL);
    case 2:
      return (unsigned int)sub_1804C7E7C((unsigned int)(*(_DWORD *)a3 - 2), (__int64)a4, a3);
    case 3:
      return v10;
  }
  if ( *(_DWORD *)a3 != 4 )
  {
    if ( *(_DWORD *)a3 != 5 )
      return (unsigned int)-2147467259;
    return v10;
  }
  if ( !*(_QWORD *)(a3 + 32) )
  {
    if ( !SHGetPathFromIDListEx(pidl, (PWSTR)pszPath, 0x104u, 2) )
      return v10;
    return (unsigned int)sub_1804CAA28(a1, a2, pszPath, *(_QWORD *)(a3 + 8));
  }
  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  v11 = CoCreateInstance(&stru_180648FB8, 0LL, 1u, &stru_180648FA8, &ppv);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 1206;
LABEL_21:
    v14 = v11;
    goto LABEL_22;
  }
  if ( *(_DWORD *)(a3 + 40) == 1 )
  {
    v15 = 32;
  }
  else
  {
    if ( *(_DWORD *)(a3 + 40) != 2 )
    {
      v12 = -2147418113;
      v14 = -2147418113;
      v13 = 1223;
LABEL_22:
      sub_18006CA9C((int)retaddr, v13, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v14);
      sub_18001D3AC((__int64 *)&ppv);
      return v12;
    }
    v15 = 128;
  }
  v16 = *(_DWORD *)(a3 + 44);
  if ( v16 )
  {
    if ( v16 != 1 )
    {
      v12 = -2147418113;
      v14 = -2147418113;
      v13 = 1239;
      goto LABEL_22;
    }
  }
  else
  {
    v15 |= 0x100u;
  }
  v19 = 0LL;
  v11 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, int, _DWORD, __int64 *))(*(_QWORD *)ppv + 32LL))(
          ppv,
          *(_QWORD *)(a3 + 24),
          *(_QWORD *)(a3 + 32),
          *(_QWORD *)(a3 + 8),
          v15,
          0,
          &v19);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 1243;
    goto LABEL_21;
  }
  sub_18001D3AC((__int64 *)&ppv);
  return v10;
}
