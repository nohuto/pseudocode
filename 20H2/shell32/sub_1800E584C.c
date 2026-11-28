/*
 * XREFs of sub_1800E584C @ 0x1800E584C
 * Callers:
 *     sub_1800E577C @ 0x1800E577C (sub_1800E577C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180112B30 @ 0x180112B30 (sub_180112B30.c)
 */

__int64 __fastcall sub_1800E584C(const WCHAR *a1, _DWORD *a2, __int64 a3, unsigned int *a4)
{
  unsigned int v6; // ebx
  PWSTR v7; // r15
  unsigned int v8; // edi
  PWSTR v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rsi
  int v12; // ecx
  char v13; // al
  unsigned int v14; // r8d
  __int64 v15; // rax
  _DWORD *v17; // rdx
  __int64 v18; // [rsp+20h] [rbp-30h] BYREF
  int v19; // [rsp+28h] [rbp-28h] BYREF
  __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  __int16 v21; // [rsp+38h] [rbp-18h]

  v6 = 0;
  v7 = StrDupW(a1);
  if ( !v7 )
    return (unsigned int)-2147024882;
  v8 = 0;
  v9 = v7;
  v20 = 0x200009003B002CLL;
  v21 = 0;
  v18 = 0LL;
  while ( 1 )
  {
    v10 = o_wcstok_s(v9, &v20, &v18);
    v11 = v10;
    if ( !v10 || v8 >= 0xC )
      break;
    if ( (int)sub_180112B30(v10, L"0x%x", &v19) <= 0
      && (int)sub_180112B30(v11, L"0X%x", &v19) <= 0
      && (int)sub_180112B30(v11, L"%d", &v19) <= 0 )
    {
      goto LABEL_16;
    }
    v12 = v19;
    v13 = 1;
    if ( v19 >= 12 )
      goto LABEL_16;
    switch ( v19 )
    {
      case 4:
        v12 = 2;
        break;
      case 10:
        v12 = 5;
        break;
      case 11:
      case -2:
        goto LABEL_16;
      case -1:
        v8 = 0;
        goto LABEL_17;
      default:
        goto LABEL_14;
    }
    v19 = v12;
LABEL_14:
    v14 = 0;
    if ( v8 )
    {
      v17 = a2;
      while ( v13 )
      {
        if ( *v17 == v12 )
          v13 = 0;
        ++v14;
        ++v17;
        if ( v14 >= v8 )
        {
          if ( v13 )
            goto LABEL_15;
          break;
        }
      }
    }
    else
    {
LABEL_15:
      v15 = v8++;
      a2[v15] = v12;
    }
LABEL_16:
    v9 = 0LL;
  }
LABEL_17:
  LocalFree(v7);
  if ( !v8 )
  {
    *a2 = 0;
    v8 = 1;
  }
  *a4 = v8;
  return v6;
}
