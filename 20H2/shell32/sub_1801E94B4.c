/*
 * XREFs of sub_1801E94B4 @ 0x1801E94B4
 * Callers:
 *     sub_1801F7428 @ 0x1801F7428 (sub_1801F7428.c)
 *     sub_18024CE80 @ 0x18024CE80 (sub_18024CE80.c)
 *     sub_18024DF00 @ 0x18024DF00 (sub_18024DF00.c)
 *     sub_18024EED0 @ 0x18024EED0 (sub_18024EED0.c)
 *     sub_180516C68 @ 0x180516C68 (sub_180516C68.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801EFD28 @ 0x1801EFD28 (sub_1801EFD28.c)
 *     sub_1801FD484 @ 0x1801FD484 (sub_1801FD484.c)
 */

__int64 __fastcall sub_1801E94B4(HINSTANCE hInstance, __int64 a2, __int64 a3, int a4, char **a5)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  const WCHAR *v10; // r8
  unsigned __int64 v11; // r9
  __int64 v13; // [rsp+20h] [rbp-678h]
  WCHAR *pv; // [rsp+30h] [rbp-668h]
  WCHAR Buffer[264]; // [rsp+40h] [rbp-658h] BYREF
  _WORD v16[520]; // [rsp+250h] [rbp-448h] BYREF

  *a5 = 0LL;
  v7 = sub_1801EFD28(a3, a4, a3, a4);
  if ( v7 >= 0 )
  {
    if ( (unsigned int)sub_1801FD484(a3) )
    {
      v10 = pv;
      v11 = -1LL;
      do
        ++v11;
      while ( pv[v11] );
    }
    else
    {
      if ( !LoadStringW(hInstance, 0x8554u, Buffer, 260) )
      {
        v7 = -2147467259;
LABEL_12:
        CoTaskMemFree(pv);
        return (unsigned int)v7;
      }
      sub_180056860((char *)v16, 520LL, (const char *)Buffer);
      v11 = -1LL;
      do
        ++v11;
      while ( v16[v11] );
      v10 = v16;
    }
    v7 = sub_180062A10(v9, v8, v10, v11, v13, a5);
    goto LABEL_12;
  }
  return (unsigned int)v7;
}
