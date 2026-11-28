/*
 * XREFs of sub_18044CAC0 @ 0x18044CAC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180229880 @ 0x180229880 (sub_180229880.c)
 *     sub_180291FAC @ 0x180291FAC (sub_180291FAC.c)
 *     sub_18044C540 @ 0x18044C540 (sub_18044C540.c)
 *     sub_18044D44C @ 0x18044D44C (sub_18044D44C.c)
 */

__int64 __fastcall sub_18044CAC0(__int64 a1, unsigned int a2, const WCHAR *a3, __int64 a4)
{
  const WCHAR *ExtensionW; // rdi
  void **v8; // r9
  unsigned int v9; // r8d
  unsigned int v10; // edx
  __int64 *v11; // rdx
  bool v13; // zf
  int v14; // [rsp+30h] [rbp-41h] BYREF
  __int64 v15; // [rsp+38h] [rbp-39h]
  const WCHAR *v16; // [rsp+40h] [rbp-31h]
  int v17; // [rsp+48h] [rbp-29h]
  __int128 v18; // [rsp+50h] [rbp-21h]
  int v19; // [rsp+60h] [rbp-11h]
  __int64 v20; // [rsp+68h] [rbp-9h]
  const wchar_t *v21; // [rsp+70h] [rbp-1h]

  ExtensionW = a3;
  if ( !a3 && !a4 )
    return 2147942487LL;
  sub_18044D44C(a1 - 8);
  *(_BYTE *)(a1 + 32) = (a2 & 2) != 0;
  if ( a4 )
  {
    v15 = a4;
    if ( (a2 & 2) != 0 )
      v14 = 5;
    else
      v14 = (2 * (a2 & 1)) | 1;
    goto LABEL_9;
  }
  if ( (a2 & 2) != 0 )
  {
    v16 = ExtensionW;
    v15 = 0LL;
    v14 = 6;
LABEL_9:
    v8 = (void **)(a1 + 24);
    v9 = a2;
    v10 = 1;
    return sub_180229880((__int64)&v14, v10, v9, v8);
  }
  if ( StrChrW_0(ExtensionW, 0x5Cu) && (a2 & 0x4000) == 0 )
    ExtensionW = PathFindExtensionW(ExtensionW);
  if ( !*ExtensionW )
    return 2147942487LL;
  if ( (a2 & 0x800) == 0 )
  {
    if ( (a2 & 0x1000) != 0 )
    {
      if ( (a2 & 0x4400) == 0 )
      {
        v14 = 11;
        v21 = L"AllProtocols";
        v8 = (void **)(a1 + 24);
        v15 = 0LL;
        v16 = ExtensionW;
        v9 = a2;
        v17 = 7;
        v10 = 3;
        *(_QWORD *)&v18 = 0LL;
        *((_QWORD *)&v18 + 1) = ExtensionW;
        v19 = 10;
        v20 = 0LL;
        return sub_180229880((__int64)&v14, v10, v9, v8);
      }
    }
    else
    {
      if ( (a2 & 0x4000) == 0 )
      {
        v8 = (void **)(a1 + 24);
        v9 = a2;
        if ( *ExtensionW == 46 )
          return sub_180291FAC(ExtensionW, (a2 >> 9) & 2, a2, (__int64)v8, (_QWORD *)(a1 + 24));
        v15 = 0LL;
        v17 = 8;
        v16 = ExtensionW;
        v13 = *ExtensionW == 123;
        v14 = 4;
        v18 = 0LL;
        if ( !v13 )
          v14 = 2;
        v10 = ((a2 & 8) != 0) + 1;
        return sub_180229880((__int64)&v14, v10, v9, v8);
      }
      if ( (a2 & 0x400) == 0 )
      {
        v14 = 11;
        *((_QWORD *)&v18 + 1) = L"AllProtocols";
        v8 = (void **)(a1 + 24);
        v15 = 0LL;
        v16 = ExtensionW;
        v9 = a2;
        v17 = 10;
        v10 = 2;
        *(_QWORD *)&v18 = 0LL;
        return sub_180229880((__int64)&v14, v10, v9, v8);
      }
    }
    return 2147942487LL;
  }
  if ( (a2 & 0x5408) != 0 )
    return 2147942487LL;
  if ( (a2 & 0x2000) != 0 )
    v11 = &qword_18064FDB8;
  else
    v11 = &qword_1805F53F0;
  return sub_18044C540(a1 - 8, (__int64)v11, (__int64)ExtensionW);
}
