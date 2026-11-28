/*
 * XREFs of sub_1803FC400 @ 0x1803FC400
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802E9AD4 @ 0x1802E9AD4 (sub_1802E9AD4.c)
 *     sub_1803FD0B8 @ 0x1803FD0B8 (sub_1803FD0B8.c)
 *     sub_1803FD394 @ 0x1803FD394 (sub_1803FD394.c)
 *     sub_1803FDC8C @ 0x1803FDC8C (sub_1803FDC8C.c)
 *     sub_180564788 @ 0x180564788 (sub_180564788.c)
 */

__int64 __fastcall sub_1803FC400(__int64 a1, int a2, const wchar_t *a3, __int64 a4, unsigned int a5)
{
  char v5; // di
  unsigned int v8; // ebx
  __int64 v9; // r8
  unsigned int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // edx
  int v14; // r8d
  int v15; // r9d
  __int64 v16; // r9
  int v18; // [rsp+30h] [rbp-38h]
  _BYTE v19[8]; // [rsp+40h] [rbp-28h] BYREF

  v5 = 1;
  if ( (qword_1806DA480 & 0x10000) != 0 )
    sub_1802E9AD4(a1, &stru_180622150, a3, a5);
  v8 = 0;
  if ( a2 != 2 && a5 != -1069588477 )
  {
    if ( a2 == 1 )
    {
      v18 = 2;
      v9 = 0LL;
    }
    else
    {
      v10 = sub_1803FD394(a1, a5);
      if ( (unsigned int)sub_1803FD0B8(v12, v11, a3) != 8 || v10 + 2147009292 > 1 )
        v5 = 0;
      if ( v10 != -1069600752 && !v5 )
      {
        v18 = 0;
        v16 = v10;
        v9 = 0xFFFFFFFFLL;
        return (unsigned int)sub_1803FDC8C(a1, a3, v9, v16, 0, 0, v18);
      }
      sub_180564788(v10, v13, v14, v15, (__int64)v19);
      v9 = 7LL;
      v18 = 0;
    }
    v16 = 0LL;
    return (unsigned int)sub_1803FDC8C(a1, a3, v9, v16, 0, 0, v18);
  }
  return v8;
}
