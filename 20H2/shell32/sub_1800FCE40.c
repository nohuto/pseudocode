/*
 * XREFs of sub_1800FCE40 @ 0x1800FCE40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FD158 @ 0x1800FD158 (sub_1800FD158.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1803CEB84 @ 0x1803CEB84 (sub_1803CEB84.c)
 *     sub_1803CF37C @ 0x1803CF37C (sub_1803CF37C.c)
 */

__int64 __fastcall sub_1800FCE40(__int64 a1, _WORD *a2)
{
  int v4; // edi
  __int64 v6; // r8
  unsigned int v7; // esi
  __int64 v8; // rbp
  LPVOID *v9; // rbx
  _DWORD v10[4]; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v11[128]; // [rsp+30h] [rbp-A8h] BYREF

  if ( *(_DWORD *)(a1 + 36) )
  {
    memset(v11, 0, sizeof(v11));
    v4 = sub_1803CF37C(a1, v11, v6, v10);
    if ( !v4 )
    {
      v7 = v10[0];
      v4 = sub_1803CEB84(v11, v10[0], a2);
      if ( v7 )
      {
        v8 = v7;
        v9 = (LPVOID *)v11;
        do
        {
          CoTaskMemFree(*v9);
          *v9++ = 0LL;
          --v8;
        }
        while ( v8 );
      }
    }
  }
  else
  {
    v4 = sub_1800FD158(a1, 4LL, a2 + 4);
    if ( v4 >= 0 )
      *a2 = 8;
  }
  return (unsigned int)v4;
}
