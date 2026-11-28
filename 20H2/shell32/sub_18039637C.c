/*
 * XREFs of sub_18039637C @ 0x18039637C
 * Callers:
 *     sub_180395828 @ 0x180395828 (sub_180395828.c)
 *     sub_1803959D0 @ 0x1803959D0 (sub_1803959D0.c)
 * Callees:
 *     sub_18002347C @ 0x18002347C (sub_18002347C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801D9D68 @ 0x1801D9D68 (sub_1801D9D68.c)
 *     sub_180204F88 @ 0x180204F88 (sub_180204F88.c)
 *     sub_1803937D4 @ 0x1803937D4 (sub_1803937D4.c)
 *     sub_1803950AC @ 0x1803950AC (sub_1803950AC.c)
 *     sub_180395E44 @ 0x180395E44 (sub_180395E44.c)
 */

__int64 __fastcall sub_18039637C(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  int v7; // ebx
  __int64 v8; // r8
  int v9; // eax
  int v10; // eax
  _QWORD *v11; // rcx
  unsigned __int16 v12; // dx
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  unsigned __int16 v15; // dx
  int v16; // eax
  LPCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  int v20; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v7 = sub_180395E44(a1);
  if ( v7 >= 0 )
  {
    v9 = sub_18002347C(a2, 0LL, v8, (__int64)&stru_1805F46A0, &v19);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v19 + 40LL))(
              v19,
              2147844096LL,
              &pszPath);
      v7 = v10;
      if ( v10 < 0 )
      {
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 2) != 0 )
          sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0xBCu, (__int64)&unk_180638AE0, v10);
        goto LABEL_41;
      }
      v7 = -2147467259;
      if ( PathIsRootW(pszPath) )
      {
        v11 = off_1806D3008;
        if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 1) == 0 )
          goto LABEL_37;
        v12 = 187;
LABEL_36:
        sub_1801D9D68(v11[12], v12, (__int64)&unk_180638AE0, pszPath);
LABEL_37:
        CoTaskMemFree((LPVOID)pszPath);
LABEL_41:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        return (unsigned int)v7;
      }
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
        sub_1801D9D68(*((_QWORD *)off_1806D3008 + 12), 0xB5u, (__int64)&unk_180638AE0, pszPath);
      if ( PathIsPrefixW(*(LPCWSTR *)(a1 + 1120), pszPath) )
      {
        if ( !(unsigned int)sub_180204F88(a2) )
        {
          v11 = off_1806D3008;
          if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 1) == 0 )
            goto LABEL_37;
          v12 = 183;
          goto LABEL_36;
        }
        v14 = off_1806D3008;
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
        {
          v15 = 182;
LABEL_27:
          sub_1801D9D68(v14[12], v15, (__int64)&unk_180638AE0, pszPath);
        }
      }
      else
      {
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v19 + 48LL))(v19, 541065216LL, &v20) < 0
          || (v20 & 0x20000000) == 0
          || (v20 & 0x400000) != 0
          || CompareStringOrdinal(pszPath, -1, *(LPCWCH *)(a1 + 1128), -1, 1) != 2
          && PathIsPrefixW(*(LPCWSTR *)(a1 + 1128), pszPath) )
        {
          v11 = off_1806D3008;
          if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 1) == 0 )
            goto LABEL_37;
          v12 = 185;
          goto LABEL_36;
        }
        v14 = off_1806D3008;
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
        {
          v15 = 184;
          goto LABEL_27;
        }
      }
      v16 = sub_1803937D4(v19, v13, a4);
      v7 = v16;
      if ( v16 < 0 )
      {
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 2) != 0 )
          sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0xBAu, (__int64)&unk_180638AE0, v16);
      }
      else
      {
        sub_1803950AC((int)&pszStart, (__int64 *)*a4, (__int64)L" will be published.");
      }
      goto LABEL_37;
    }
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 2) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0xBDu, (__int64)&unk_180638AE0, v9);
  }
  return (unsigned int)v7;
}
