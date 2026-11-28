/*
 * XREFs of sub_1803B49E0 @ 0x1803B49E0
 * Callers:
 *     sub_1803B4BB0 @ 0x1803B4BB0 (sub_1803B4BB0.c)
 * Callees:
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HLOCAL __fastcall sub_1803B49E0(__int64 a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  _WORD *v15; // rdx
  const wchar_t *v16; // r9
  _WORD *v17; // rax
  _WORD *v18; // rcx
  HLOCAL hMem[2]; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL v21[2]; // [rsp+40h] [rbp-20h] BYREF

  *(_OWORD *)hMem = 0LL;
  *(_OWORD *)v21 = 0LL;
  LODWORD(hMem[1]) = lstrlenW(a2);
  v8 = lstrlenW(a3);
  v10 = LODWORD(hMem[1]);
  LODWORD(v21[1]) = v8;
  if ( a4 )
  {
    if ( SLODWORD(hMem[1]) > 2 && (v9 = LODWORD(hMem[1]) - 2, a2[v9] == 47) && (v9 = LODWORD(hMem[1]) - 1, a2[v9] == 47) )
    {
      v10 = (unsigned int)(LODWORD(hMem[1]) - 2);
      LODWORD(hMem[1]) -= 2;
      LODWORD(v21[1]) = v8 + 2;
    }
    else
    {
      a4 = 0;
    }
  }
  if ( (int)sub_180040420(v9, v10, a2, (int)v10, 1LL, (char **)hMem) >= 0
    && (int)sub_180040420(v12, v11, 0LL, SLODWORD(v21[1]), 1LL, (char **)v21) >= 0 )
  {
    v13 = LODWORD(v21[1]) + 1;
    if ( !a4 )
    {
      v18 = v21[0];
      goto LABEL_23;
    }
    v14 = v13;
    if ( (unsigned __int64)(v13 - 1LL) > 0x7FFFFFFE )
    {
      if ( LODWORD(v21[1]) == -1 )
      {
LABEL_21:
        v13 = LODWORD(v21[1]) - 1;
        v18 = (char *)v21[0] + 4;
LABEL_23:
        sub_180055790(v18, v13, (__int64)a3);
        return (HLOCAL)sub_1800A25B0(*(_QWORD *)(a1 + 48), 0x7FFFFFFF, hMem);
      }
      v17 = v21[0];
    }
    else
    {
      v15 = v21[0];
      v16 = L"//";
      do
      {
        if ( !(2147483646LL - v13 + v14) )
          break;
        if ( !*v16 )
          break;
        *v15++ = *v16++;
        --v14;
      }
      while ( v14 );
      v17 = v15 - 1;
      if ( v14 )
        v17 = v15;
    }
    *v17 = 0;
    goto LABEL_21;
  }
  LocalFree(hMem[0]);
  return LocalFree(v21[0]);
}
