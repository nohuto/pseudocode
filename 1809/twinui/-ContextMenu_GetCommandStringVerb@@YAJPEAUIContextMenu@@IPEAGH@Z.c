/*
 * XREFs of ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x180286B3C
 * Callers:
 *     ?GetCommandVerb@CJumpViewContextMenuWrapper@@UEAAJIPEAPEAG@Z @ 0x180286D50 (-GetCommandVerb@CJumpViewContextMenuWrapper@@UEAAJIPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ContextMenu_GetCommandStringVerb(struct IContextMenu *a1, unsigned int a2, char *a3)
{
  signed __int64 v5; // r9
  char *v6; // rcx
  __int64 v7; // r8
  __int16 v8; // ax
  char *v9; // rax
  __int64 result; // rax
  struct IContextMenuVtbl *lpVtbl; // rax
  unsigned int v13; // ebx
  CHAR pszSrc[272]; // [rsp+40h] [rbp-138h] BYREF

  v5 = &word_1804A8493[1] - a3;
  v6 = a3;
  v7 = 260LL;
  do
  {
    if ( v7 == -2147483386 )
      break;
    v8 = *(_WORD *)&v6[v5];
    if ( !v8 )
      break;
    *(_WORD *)v6 = v8;
    v6 += 2;
    --v7;
  }
  while ( v7 );
  v9 = v6 - 2;
  if ( v7 )
    v9 = v6;
  *(_WORD *)v9 = 0;
  result = ((__int64 (__fastcall *)(struct IContextMenu *, _QWORD, __int64, _QWORD, char *, int))a1->lpVtbl->GetCommandString)(
             a1,
             a2,
             4LL,
             0LL,
             a3,
             260);
  if ( (int)(result + 0x80000000) >= 0 && (_DWORD)result != -2147024774 )
  {
    lpVtbl = a1->lpVtbl;
    pszSrc[0] = 0;
    result = ((__int64 (__fastcall *)(struct IContextMenu *, _QWORD, _QWORD, _QWORD, CHAR *, int))lpVtbl->GetCommandString)(
               a1,
               a2,
               0LL,
               0LL,
               pszSrc,
               65);
    v13 = result;
    if ( (int)result >= 0 )
    {
      SHAnsiToUnicode(pszSrc, (PWSTR)a3, 260);
      return v13;
    }
  }
  return result;
}
