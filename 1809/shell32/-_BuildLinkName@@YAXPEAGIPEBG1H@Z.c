/*
 * XREFs of ?_BuildLinkName@@YAXPEAGIPEBG1H@Z @ 0x180204B18
 * Callers:
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x180204F20 (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     BuildUniqueLinkName @ 0x180205310 (BuildUniqueLinkName.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z @ 0x1801EB56C (-LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z.c)
 *     ?LoadUseLinkPrefixCount@@YAXXZ @ 0x18020468C (-LoadUseLinkPrefixCount@@YAXXZ.c)
 *     ?SaveUseLinkPrefixCount@@YAXXZ @ 0x180204A40 (-SaveUseLinkPrefixCount@@YAXXZ.c)
 *     PathCleanupSpecEx @ 0x180210998 (PathCleanupSpecEx.c)
 */

void __fastcall _BuildLinkName(
        char *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5)
{
  __int64 v5; // rdi
  _DWORD *v9; // rax
  __int64 v10; // rcx
  unsigned __int16 *v11; // rdx
  unsigned __int16 v12; // ax
  unsigned __int16 *v13; // rax
  unsigned __int16 v14[40]; // [rsp+20h] [rbp-2E8h] BYREF
  unsigned __int16 v15[304]; // [rsp+70h] [rbp-298h] BYREF

  v5 = a2;
  *(_WORD *)a1 = 0;
  memset_0(v14, 0, sizeof(v14));
  memset_0(v15, 0, 0x258uLL);
  if ( a5 )
  {
    LoadUseLinkPrefixCount();
    if ( *(_DWORD *)Global_WindowsStorage_iUseLinkPrefix() )
    {
      if ( *(int *)Global_WindowsStorage_iUseLinkPrefix() > 0 && *(int *)Global_WindowsStorage_iUseLinkPrefix() < 30 )
      {
        v9 = (_DWORD *)Global_WindowsStorage_iUseLinkPrefix();
        ++*v9;
        SaveUseLinkPrefixCount();
      }
      LoadNameTemplate(0, v14, 0x28u);
LABEL_14:
      if ( (int)StringCchPrintfW(v15, 300LL, v14, a3) >= 0 )
      {
        PathCleanupSpecEx(a4, v15);
        StringCchCopyW(a1, v5, (char *)v15);
      }
      return;
    }
  }
  v10 = 40LL;
  v11 = v14;
  do
  {
    if ( v10 == -2147483606 )
      break;
    v12 = *(unsigned __int16 *)((char *)v11 + (char *)L"%s.lnk" - (char *)v14);
    if ( !v12 )
      break;
    *v11++ = v12;
    --v10;
  }
  while ( v10 );
  v13 = v11 - 1;
  if ( v10 )
    v13 = v11;
  *v13 = 0;
  if ( v10 )
    goto LABEL_14;
}
