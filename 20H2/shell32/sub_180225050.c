/*
 * XREFs of sub_180225050 @ 0x180225050
 * Callers:
 *     sub_180223FB0 @ 0x180223FB0 (sub_180223FB0.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800A6550 @ 0x1800A6550 (sub_1800A6550.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     atexit @ 0x180111EAC (atexit.c)
 *     sub_1802253FC @ 0x1802253FC (sub_1802253FC.c)
 *     sub_180229138 @ 0x180229138 (sub_180229138.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180225050(__int64 a1, __int64 a2, __int64 a3, LPVOID *a4)
{
  _OWORD *v5; // rax
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ebx
  _QWORD *v10; // r14
  const WCHAR *v11; // r15
  int v12; // ebp
  __int64 v13; // rbx
  unsigned __int64 v14; // r9
  void *v15; // rbx
  __int64 v16; // rdx
  _QWORD *v17; // rdx
  __int64 v18; // rax
  HLOCAL *bIgnoreCase; // [rsp+20h] [rbp-58h]
  HLOCAL hMem; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF
  int v23; // [rsp+40h] [rbp-38h] BYREF

  v5 = sub_1801119B0(0x20uLL);
  pv = v5;
  v6 = 0;
  if ( v5 )
  {
    *v5 = 0LL;
    v5[1] = 0LL;
    *(_QWORD *)v5 = 0LL;
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  *a4 = v5;
  if ( v5 )
  {
    hMem = 0LL;
    bIgnoreCase = &hMem;
    v9 = SKAllocValueW(2LL, L"FileAssociation", L"UseLocalMachineSoftwareClassesWhenImpersonating", &v23);
    if ( v9 < 0 )
    {
      if ( v9 == -2147024894 )
        v9 = 0;
    }
    else
    {
      if ( v23 == 7 )
        v9 = sub_180229138((LPCWCH)hMem);
      LocalFree(hMem);
      hMem = 0LL;
    }
    if ( v9 >= 0 )
    {
      v10 = *a4;
      v11 = L".exe";
      v12 = 0;
      while ( v12 >= 0 )
      {
        v13 = 0LL;
        if ( v10[1] )
        {
          while ( CompareStringOrdinal(*(LPCWCH *)(*v10 + 8 * v13), -1, v11, -1, 1) != 2 )
          {
            if ( (unsigned __int64)++v13 >= v10[1] )
              goto LABEL_17;
          }
        }
        else
        {
LABEL_17:
          pv = 0LL;
          v14 = -1LL;
          do
            ++v14;
          while ( v11[v14] );
          v12 = sub_180062A10(v8, v7, v11, v14, (__int64)bIgnoreCase, (char **)&pv);
          v15 = pv;
          if ( v12 >= 0 )
          {
            v12 = 0;
            v16 = v10[1];
            if ( v16 != v10[3] || (v12 = sub_1800A6550((__int64)v10, v16 + 1), v12 >= 0) )
            {
              v17 = (_QWORD *)(*v10 + 8 * v10[1]++);
              if ( v17 )
                *v17 = v15;
            }
            if ( v12 >= 0 )
              v15 = 0LL;
          }
          CoTaskMemFree(v15);
        }
        v18 = -1LL;
        do
          ++v18;
        while ( v11[v18] );
        v11 += v18 + 1;
        if ( !*v11 )
        {
          if ( v12 >= 0 && !atexit(sub_180227FC0) )
            goto LABEL_35;
          break;
        }
      }
    }
    if ( *a4 )
      sub_1802253FC(*a4);
    *a4 = 0LL;
  }
LABEL_35:
  LOBYTE(v6) = *a4 != 0LL;
  return v6;
}
