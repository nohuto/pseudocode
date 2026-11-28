/*
 * XREFs of sub_180518A00 @ 0x180518A00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180518A00(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 *v5; // rcx
  __int64 v8; // r9
  int v9; // eax
  ITEMIDLIST *v10; // rcx
  signed int v11; // ebx
  __int64 v12; // rcx
  _WORD *v13; // rax
  __int64 v14; // rax
  char *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  signed __int64 v18; // rax
  __int16 v19; // r9
  char *v20; // rax
  const WCHAR *v21; // rcx
  LPCWSTR psz[2]; // [rsp+30h] [rbp-258h] BYREF
  _WORD v24[264]; // [rsp+40h] [rbp-248h] BYREF

  psz[0] = 0LL;
  v5 = (__int64 *)(a1 - 8);
  v8 = *v5;
  if ( (a3 & 0xC000) == 0x8000 )
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, LPCWSTR *))(v8 + 88))(v5, a2, psz);
  else
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, LPCWSTR *))(v8 + 72))(v5, a2, psz);
  if ( v9 < 0 || !a3 || (a3 & 1) != 0 || (v10 = *(ITEMIDLIST **)(a1 + 40)) == 0LL || !v10->mkid.cb )
  {
    v21 = psz[0];
    goto LABEL_29;
  }
  v11 = sub_180049148(v10, a3, v24, 0x104u, 0LL);
  if ( v11 >= 0 )
  {
    v12 = 260LL;
    v13 = v24;
    do
    {
      if ( !*v13 )
        break;
      ++v13;
      --v12;
    }
    while ( v12 );
    v11 = v12 == 0 ? 0x80070057 : 0;
    if ( v12 )
      v14 = 260 - v12;
    else
      v14 = 0LL;
    if ( v12 )
    {
      v15 = (char *)&v24[v14];
      v16 = 260 - v14;
      if ( v14 != 260 )
      {
        v17 = 2147483646LL;
        v18 = (char *)L"\\" - v15;
        do
        {
          if ( !v17 )
            break;
          v19 = *(_WORD *)&v15[v18];
          if ( !v19 )
            break;
          *(_WORD *)v15 = v19;
          --v17;
          v15 += 2;
          --v16;
        }
        while ( v16 );
      }
      v20 = v15 - 2;
      if ( v16 )
        v20 = v15;
      v11 = v16 == 0 ? 0x8007007A : 0;
      *(_WORD *)v20 = 0;
    }
    if ( v11 >= 0 )
    {
      v11 = sub_18007B840(v24, 260LL, (__int64)psz[0]);
      if ( v11 >= 0 )
      {
        v21 = v24;
LABEL_29:
        *(_DWORD *)a4 = 0;
        v11 = SHStrDupW(v21, (LPWSTR *)(a4 + 8));
      }
    }
  }
  CoTaskMemFree((LPVOID)psz[0]);
  return (unsigned int)v11;
}
