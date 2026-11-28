/*
 * XREFs of sub_1805643A4 @ 0x1805643A4
 * Callers:
 *     sub_18056451C @ 0x18056451C (sub_18056451C.c)
 * Callees:
 *     LocalFree @ 0x180112CEB (LocalFree.c)
 *     CompareStringOrdinal @ 0x18011324D (CompareStringOrdinal.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180340768 @ 0x180340768 (sub_180340768.c)
 *     sub_180341398 @ 0x180341398 (sub_180341398.c)
 *     sub_180344030 @ 0x180344030 (sub_180344030.c)
 */

__int64 __fastcall sub_1805643A4(LPCWCH lpString2, __int64 a2, _QWORD *a3)
{
  WCHAR *v3; // rdi
  const WCHAR *v5; // rsi
  int v6; // eax
  HRESULT v7; // ebx
  char v8; // r15
  __int64 v10; // [rsp+70h] [rbp+38h] BYREF
  LPCWCH lpString1; // [rsp+78h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+48h] BYREF
  __int64 v13; // [rsp+88h] [rbp+50h] BYREF

  *a3 = 0LL;
  v3 = 0LL;
  lpString1 = 0LL;
  v5 = lpString2;
  if ( lpString2 || (v6 = sub_180341398(&lpString1), v3 = (WCHAR *)lpString1, v7 = v6, v5 = lpString1, v6 >= 0) )
  {
    v7 = CoCreateInstance(&stru_180635970, 0LL, 1u, &stru_180635980, &ppv);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)ppv + 56LL))(
             ppv,
             0LL,
             0LL,
             0LL,
             &v13);
      if ( v7 >= 0 )
      {
        v7 = -2147467259;
        v8 = 0;
        do
        {
          if ( (unsigned int)sub_180340768(v13, &v10) )
            break;
          lpString1 = 0LL;
          if ( (int)sub_180344030(v10, (__int64)ppv, (LPWSTR *)&lpString1) >= 0 )
          {
            if ( CompareStringOrdinal(lpString1, -1, v5, -1, 1) == 2 )
            {
              v7 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v10)(v10, &stru_1805F4710, a3);
              v8 = 1;
            }
            LocalFree((HLOCAL)lpString1);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        while ( !v8 );
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  LocalFree(v3);
  return (unsigned int)v7;
}
