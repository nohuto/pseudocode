/*
 * XREFs of sub_180348A20 @ 0x180348A20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001BEA0 @ 0x18001BEA0 (sub_18001BEA0.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180348A20(__int64 a1, char **a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v8; // [rsp+20h] [rbp-28h]
  HLOCAL hMem; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v5 = sub_18001BEA0(
         (__int64)hInstance,
         (unsigned int)(*((_DWORD *)&unk_1805D5D70 + 10 * *(int *)(a1 + 12)) + 64),
         (__int64)&hMem);
  if ( v5 >= 0 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *((_WORD *)hMem + v6) );
    v5 = sub_180062A10(v4, v3, (const WCHAR *)hMem, v6, v8, a2);
    LocalFree(hMem);
  }
  return (unsigned int)v5;
}
