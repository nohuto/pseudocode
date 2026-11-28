/*
 * XREFs of sub_18044C9C0 @ 0x18044C9C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18044BC7C @ 0x18044BC7C (sub_18044BC7C.c)
 *     sub_18044D084 @ 0x18044D084 (sub_18044D084.c)
 */

__int64 __fastcall sub_18044C9C0(__int64 a1, char a2, int a3, __int64 a4, _WORD *a5, _DWORD *a6)
{
  int v9; // ebx
  __int64 v10; // rcx
  unsigned int v11; // edx
  LPVOID *p_pv; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF

  v9 = -2147024809;
  if ( (unsigned int)(a3 - 1) <= 0x16 && a6 )
  {
    if ( a5 && *a6 )
      *a5 = 0;
    v10 = a3 - 1LL;
    if ( !a4 )
      a4 = *((_QWORD *)&unk_1805D91E0 + 2 * v10 + 1);
    v11 = *((_DWORD *)&unk_1805D91E0 + 4 * v10);
    if ( v11 )
    {
      pv = 0LL;
      p_pv = &pv;
      v9 = sub_18044BC7C(a1 - 8, v11, a4, &p_pv);
      if ( v9 >= 0 )
      {
        v9 = sub_18044D084(a2 & 0x20, pv, a5, a6);
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v9;
}
