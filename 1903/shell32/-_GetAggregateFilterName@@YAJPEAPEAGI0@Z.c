/*
 * XREFs of ?_GetAggregateFilterName@@YAJPEAPEAGI0@Z @ 0x1801E0150
 * Callers:
 *     ?_GetOrFilterName@CFilterControl@@AEAAJPEAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@PEAPEAG@Z @ 0x1801E078C (-_GetOrFilterName@CFilterControl@@AEAAJPEAV-$CDPA@UIFilterCondition@@V-$CTContainer_PolicyUnOwne.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180048520 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     SHFormatMessageArg @ 0x1804F853C (SHFormatMessageArg.c)
 */

__int64 __fastcall _GetAggregateFilterName(unsigned __int16 **a1, unsigned int a2, unsigned __int16 **a3)
{
  unsigned __int16 **v3; // r12
  __int64 v4; // rbp
  HINSTANCE v6; // rcx
  int v7; // ebx
  unsigned int v8; // esi
  unsigned int v9; // edi
  unsigned __int64 v10; // rcx
  int v11; // r14d
  int v12; // eax
  unsigned int v13; // edx
  char *v14; // rdi
  __int64 v15; // r14
  int v16; // eax
  LPVOID pv; // [rsp+40h] [rbp-268h] BYREF
  unsigned __int16 **v19; // [rsp+48h] [rbp-260h]
  WCHAR Buffer[264]; // [rsp+50h] [rbp-258h] BYREF

  v3 = a3;
  v19 = a3;
  v4 = a2;
  v6 = g_hinst;
  *a3 = 0LL;
  if ( LoadStringW(v6, 0x8550u, Buffer, 260) )
  {
    v7 = 0;
    v8 = 1;
    v9 = 0;
    v11 = lstrlenW(Buffer);
    do
    {
      if ( v9 >= (unsigned int)v4 )
        break;
      v10 = lstrlenW(a1[v9]) + v8;
      if ( (unsigned int)v10 < v8 )
      {
        v8 = -1;
        v7 = -2147024362;
      }
      else
      {
        v8 = v10;
        v7 = 0;
        if ( v9 )
        {
          v12 = -1;
          v13 = v10;
          v10 = (unsigned int)(v11 + v10);
          if ( (unsigned int)v10 >= v13 )
            v12 = v10;
          v8 = v12;
          v7 = (unsigned int)v10 < v13 ? 0x80070216 : 0;
        }
      }
      ++v9;
    }
    while ( v7 >= 0 );
    if ( v7 >= 0 )
    {
      v7 = _AllocArray<unsigned short,CTCoAllocPolicy>((void *)v10, 1u, v8, &pv);
      if ( v7 >= 0 )
      {
        v14 = (char *)pv;
        if ( (_DWORD)v4 )
        {
          v15 = 0LL;
          do
          {
            if ( *(_WORD *)v14 )
              v16 = SHFormatMessageArg(1024, (unsigned int)Buffer, 0, 0, (__int64)v14);
            else
              v16 = StringCchCopyW(v14, v8, (char *)a1[v15]);
            ++v15;
            v7 = v16;
            --v4;
          }
          while ( v4 );
          v3 = v19;
        }
        if ( v7 >= 0 )
        {
          *v3 = (unsigned __int16 *)v14;
          v14 = 0LL;
        }
        CoTaskMemFree(v14);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
