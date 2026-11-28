/*
 * XREFs of sub_18007E0F4 @ 0x18007E0F4
 * Callers:
 *     sub_180013604 @ 0x180013604 (sub_180013604.c)
 *     sub_180016AC4 @ 0x180016AC4 (sub_180016AC4.c)
 *     sub_18007E01C @ 0x18007E01C (sub_18007E01C.c)
 *     sub_18007E0CC @ 0x18007E0CC (sub_18007E0CC.c)
 *     sub_18007F31C @ 0x18007F31C (sub_18007F31C.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     _o__invalid_parameter_noinfo @ 0x18011298A (_o__invalid_parameter_noinfo.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 */

__int64 __fastcall sub_18007E0F4(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rsi
  __int64 v4; // rcx
  char *v5; // rax
  size_t v6; // rdi
  size_t v7; // rbp
  char *v8; // rax
  char *v9; // rbx
  void **v10; // rsi
  void *v11; // rbp
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  DWORD LastError; // edi
  char v17; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  v3 = *(_BYTE **)(a2 + 16);
  if ( !v3 )
  {
    sub_1801B9FAC(retaddr, 3244LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
    __debugbreak();
  }
  v4 = 0x7FFFFFFFLL;
  v5 = *(char **)(a2 + 16);
  do
  {
    if ( !*(_WORD *)v5 )
      break;
    v5 += 2;
    --v4;
  }
  while ( v4 );
  v6 = 2 * ((v5 - v3) >> 1);
  v7 = v6 + 2;
  v8 = (char *)CoTaskMemAlloc(v6 + 2);
  v9 = v8;
  if ( v8 )
  {
    if ( v6 )
    {
      if ( v7 < v6 )
      {
        memset(v8, 0, v7);
        *(_DWORD *)o__errno(v14, v13, v15) = 34;
        o__invalid_parameter_noinfo();
      }
      else
      {
        memcpy(v8, v3, v6);
      }
    }
    *(_WORD *)&v9[v6] = 0;
  }
  v10 = (void **)(a1 + 16);
  if ( (char *)(a1 + 16) != &v17 )
  {
    v11 = *v10;
    if ( *v10 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v11);
      SetLastError(LastError);
    }
    *v10 = v9;
    v9 = 0LL;
  }
  if ( v9 )
    CoTaskMemFree(v9);
  if ( *v10 )
    return 0LL;
  sub_18006CA9C((int)retaddr, 33, (int)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h", -2147024882);
  return 2147942414LL;
}
