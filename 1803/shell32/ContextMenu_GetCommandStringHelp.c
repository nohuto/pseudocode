/*
 * XREFs of ContextMenu_GetCommandStringHelp @ 0x180477550
 * Callers:
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x18018F26C (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x1801EBAC8 (-_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAP.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ContextMenu_GetCommandStringHelp(__int64 *a1, unsigned int a2, char *a3, int a4)
{
  __int64 v4; // r14
  __int64 v6; // r10
  __int64 v8; // rdx
  _WORD *v9; // rcx
  __int16 v10; // ax
  _WORD *v11; // rax
  __int64 v12; // rbp
  __int64 (__fastcall *v13)(__int64 *, __int64, __int64); // rax
  int v14; // ecx
  int v15; // eax
  __int64 v16; // rax
  __int64 result; // rax
  unsigned int v18; // edi
  CHAR pszSrc[784]; // [rsp+40h] [rbp-968h] BYREF
  unsigned __int16 v20[784]; // [rsp+350h] [rbp-658h] BYREF

  v4 = a4;
  v6 = a2;
  if ( (unsigned __int64)(a4 - 1LL) > 0x7FFFFFFE )
  {
    if ( a4 )
      *(_WORD *)a3 = 0;
  }
  else
  {
    v8 = a4;
    v9 = a3;
    do
    {
      if ( !(2147483646LL - a4 + v8) )
        break;
      v10 = *(_WORD *)((char *)v9 + (char *)&pszStart - a3);
      if ( !v10 )
        break;
      *v9++ = v10;
      --v8;
    }
    while ( v8 );
    v11 = v9 - 1;
    if ( v8 )
      v11 = v9;
    *v11 = 0;
  }
  v12 = v6;
  v13 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64))(*a1 + 40);
  if ( (unsigned __int64)a4 >= 0x186 )
  {
    v15 = v13(a1, v6, 5LL);
    goto LABEL_15;
  }
  v20[0] = 0;
  v14 = v13(a1, v6, 5LL);
  if ( v14 >= 0 )
  {
    v15 = StringCchCopyW(a3, v4, (char *)v20);
LABEL_15:
    v14 = v15;
  }
  if ( (int)(v14 + 0x80000000) < 0 || v14 == -2147024774 )
    return (unsigned int)v14;
  v16 = *a1;
  pszSrc[0] = 0;
  result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v16 + 40))(a1, v12, 1LL);
  v18 = result;
  if ( (int)result >= 0 )
  {
    SHAnsiToUnicode(pszSrc, (PWSTR)a3, v4);
    return v18;
  }
  return result;
}
