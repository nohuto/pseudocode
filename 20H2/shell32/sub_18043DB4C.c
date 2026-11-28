/*
 * XREFs of sub_18043DB4C @ 0x18043DB4C
 * Callers:
 *     sub_1800F1C24 @ 0x1800F1C24 (sub_1800F1C24.c)
 *     sub_1800F2120 @ 0x1800F2120 (sub_1800F2120.c)
 *     sub_180389CAC @ 0x180389CAC (sub_180389CAC.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800F94C8 @ 0x1800F94C8 (sub_1800F94C8.c)
 *     sub_1800FF26C @ 0x1800FF26C (sub_1800FF26C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18043DB4C(__int64 a1, _WORD *a2, int a3, int a4, _WORD *a5, _DWORD *a6, __int64 **a7)
{
  _WORD *v10; // rax
  __int64 v11; // rdi
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rax
  _QWORD v21[2]; // [rsp+30h] [rbp-68h] BYREF

  v10 = a2;
  v11 = a3;
  *a7 = 0LL;
  v13 = 1;
  if ( a2 && *a2 == 58 && a2[1] == 58 )
    v10 = a2 + 2;
  if ( (unsigned int)SHCORE_200(v10, v21) )
  {
    v17 = sub_1800FF26C((__int64 *)(a1 + 104), v14, v15, v16, v21);
    if ( v17 != -1 )
    {
      v18 = sub_1800A0920(*(_QWORD *)(a1 + 104), v17);
      if ( v18 )
      {
        v19 = 16LL;
        if ( (_DWORD)v11 != -1 )
        {
          v19 = 8 * v11 + 24;
          a6 = 0LL;
          a5 = 0LL;
          a4 = 0;
        }
        return (unsigned int)sub_1800F94C8(a1, (__int64 *)(v19 + v18), a4, a5, a6, a7);
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return v13;
}
