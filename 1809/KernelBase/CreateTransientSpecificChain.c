/*
 * XREFs of CreateTransientSpecificChain @ 0x1800CBDB0
 * Callers:
 *     CreateTransientLocales @ 0x18007A610 (CreateTransientLocales.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     CreateTransientParentChain @ 0x1800CBD64 (CreateTransientParentChain.c)
 *     TestNameForScriptAndRegion @ 0x1800CC2EC (TestNameForScriptAndRegion.c)
 */

__int64 __fastcall CreateTransientSpecificChain(int a1, unsigned __int16 *a2)
{
  unsigned __int16 *v3; // rcx
  __int64 result; // rax
  __int64 v5; // rcx
  unsigned __int16 *v6; // rax
  unsigned __int16 *v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rax
  char *v10; // rdx
  unsigned __int16 v11; // r8
  int v12; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v13[12]; // [rsp+24h] [rbp-D4h] BYREF
  char v14[176]; // [rsp+30h] [rbp-C8h] BYREF

  g_lcidTransientRoot = a1;
  g_pszTransientRoot = (__int64)a2;
  g_pszTransientSpecific = a2;
  TestNameForScriptAndRegion(a2, v13, &v12);
  if ( v12 )
  {
    v3 = a2;
LABEL_17:
    result = CreateTransientParentChain((char *)v3);
    goto LABEL_18;
  }
  result = StringCchCopyW(v14, 85LL, (char *)a2);
  if ( (int)result >= 0 )
  {
    v5 = 85LL;
    v6 = (unsigned __int16 *)v14;
    do
    {
      if ( !*v6 )
        break;
      ++v6;
      --v5;
    }
    while ( v5 );
    result = 85 - v5;
    if ( v5 )
    {
      v7 = (unsigned __int16 *)&v14[2 * result];
      v8 = 85 - result;
      if ( 85 != result )
      {
        v9 = 2147483646LL;
        v10 = (char *)((char *)L"-001" - (char *)v7);
        do
        {
          if ( !v9 )
            break;
          v11 = *(unsigned __int16 *)((char *)v7 + (_QWORD)v10);
          if ( !v11 )
            break;
          *v7 = v11;
          --v9;
          ++v7;
          --v8;
        }
        while ( v8 );
      }
      result = (__int64)(v7 - 1);
      if ( v8 )
        result = (__int64)v7;
      *(_WORD *)result = 0;
      if ( v8 )
      {
        g_pszTransientSpecific = (unsigned __int16 *)v14;
        v3 = (unsigned __int16 *)v14;
        goto LABEL_17;
      }
    }
  }
LABEL_18:
  g_lcidTransientRoot = 4096;
  g_pszTransientRoot = 0LL;
  g_pszTransientSpecific = 0LL;
  return result;
}
