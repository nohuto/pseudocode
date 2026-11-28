/*
 * XREFs of sub_1801FAE88 @ 0x1801FAE88
 * Callers:
 *     sub_180089D84 @ 0x180089D84 (sub_180089D84.c)
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E7F60 @ 0x1801E7F60 (sub_1801E7F60.c)
 *     sub_1801E80A0 @ 0x1801E80A0 (sub_1801E80A0.c)
 *     sub_1801FA370 @ 0x1801FA370 (sub_1801FA370.c)
 */

__int64 __fastcall sub_1801FAE88(__int64 a1, _QWORD *a2, unsigned int *a3)
{
  __int64 v3; // r12
  int v7; // ebx
  unsigned int v8; // r15d
  bool v9; // zf
  unsigned int v10; // eax
  __int64 v11; // rcx
  SIZE_T v12; // rax
  unsigned __int64 v13; // kr00_8
  _DWORD *v14; // rdi
  __int64 v15; // r8
  int v16; // eax
  HLOCAL hMem; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v19; // [rsp+28h] [rbp-28h] BYREF
  __int128 v20; // [rsp+30h] [rbp-20h] BYREF
  int v21; // [rsp+40h] [rbp-10h]

  *a3 = 0;
  v3 = a1 + 16;
  *a2 = 0LL;
  v7 = sub_1801E7F60(a1 + 16, 2u, &v19);
  if ( v7 >= 0 )
  {
    v8 = v19;
    sub_1801FA370(a1, (__int64)&v20);
    v9 = (unsigned int)sub_18007C2F8((__int64)&v20, (__int64)&xmmword_1805F61D8) == 0;
    v10 = v19;
    if ( v9 )
      v10 = ++v19;
    if ( v10 )
    {
      hMem = 0LL;
      v11 = v10;
      v13 = v10;
      v12 = 20LL * v10;
      if ( is_mul_ok(v13, 0x14uLL) )
      {
        v7 = sub_1800A6D5C(v11, 64, v12, &hMem);
        if ( v7 >= 0 )
        {
          v14 = hMem;
          v7 = sub_1801E80A0(v3, 2u, (__int64)hMem, v8);
          if ( v7 >= 0 )
          {
            if ( !(unsigned int)sub_18007C2F8((__int64)&v20, (__int64)&xmmword_1805F61D8) )
            {
              v15 = 5LL * (v19 - 1);
              v16 = v21;
              *(_OWORD *)&v14[v15] = v20;
              v14[v15 + 4] = v16;
            }
            *a3 = v19;
            *a2 = v14;
            v14 = 0LL;
          }
          LocalFree(v14);
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v7;
}
