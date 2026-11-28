/*
 * XREFs of ?_GetAggregateFilterName@@YAJPEAPEAGI0@Z @ 0x180197A28
 * Callers:
 *     ?_GetOrFilterName@CFilterControl@@AEAAJPEAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@PEAPEAG@Z @ 0x180198010 (-_GetOrFilterName@CFilterControl@@AEAAJPEAV-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOwne.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800573BC (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     SHFormatMessageArg @ 0x1804822F4 (SHFormatMessageArg.c)
 */

__int64 __fastcall _GetAggregateFilterName(unsigned __int16 **a1, unsigned int a2, unsigned __int16 **a3)
{
  HINSTANCE v4; // rcx
  unsigned int v5; // edi
  __int64 v6; // rbp
  int v7; // ebx
  unsigned __int64 v8; // rcx
  int v9; // r15d
  unsigned int v10; // esi
  unsigned int v11; // r14d
  unsigned int v12; // ebx
  int v13; // eax
  unsigned int v14; // edx
  int v15; // eax
  unsigned __int16 **v16; // r12
  char *v17; // rdi
  __int64 v18; // r14
  int v19; // eax
  LPVOID pv; // [rsp+48h] [rbp-260h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-258h] BYREF

  v4 = g_hinst;
  v5 = 0;
  *a3 = 0LL;
  v6 = a2;
  if ( LoadStringW(v4, 0x8550u, Buffer, 260) )
  {
    v7 = 0;
    v9 = lstrlenW(Buffer);
    v10 = 1;
    do
    {
      v11 = v10;
      if ( v5 >= (unsigned int)v6 )
        break;
      v12 = v10;
      v8 = lstrlenW(a1[v5]) + v10;
      v13 = -1;
      if ( (unsigned int)v8 >= v10 )
        v13 = v8;
      v10 = v13;
      v7 = (unsigned int)v8 < v12 ? 0x80070216 : 0;
      if ( (unsigned int)v8 >= v11 && v5 )
      {
        v14 = v13;
        v8 = (unsigned int)(v13 + v9);
        v15 = -1;
        if ( (unsigned int)v8 >= v14 )
          v15 = v8;
        v10 = v15;
        v7 = (unsigned int)v8 < v14 ? 0x80070216 : 0;
      }
      ++v5;
    }
    while ( v7 >= 0 );
    v16 = a3;
    if ( v7 >= 0 )
    {
      v7 = _AllocArray<unsigned short,CTCoAllocPolicy>((void *)v8, 1u, v10, &pv);
      if ( v7 >= 0 )
      {
        v17 = (char *)pv;
        if ( (_DWORD)v6 )
        {
          v18 = 0LL;
          do
          {
            if ( *(_WORD *)v17 )
              v19 = SHFormatMessageArg(1024, (unsigned int)Buffer, 0, 0, (__int64)v17);
            else
              v19 = StringCchCopyW(v17, v10, (char *)a1[v18]);
            ++v18;
            v7 = v19;
            --v6;
          }
          while ( v6 );
          v16 = a3;
        }
        if ( v7 >= 0 )
        {
          *v16 = (unsigned __int16 *)v17;
          v17 = 0LL;
        }
        CoTaskMemFree(v17);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
