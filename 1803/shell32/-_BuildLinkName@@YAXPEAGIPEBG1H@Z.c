/*
 * XREFs of ?_BuildLinkName@@YAXPEAGIPEBG1H@Z @ 0x1801BD834
 * Callers:
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x1801BDC24 (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     BuildUniqueLinkName @ 0x1801BDFC0 (BuildUniqueLinkName.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z @ 0x1801A5790 (-LoadNameTemplate@@YAXW4TEMPLATE_TYPE@@PEAGK@Z.c)
 *     ?LoadUseLinkPrefixCount@@YAXXZ @ 0x1801BD4CC (-LoadUseLinkPrefixCount@@YAXXZ.c)
 *     PathCleanupSpecEx @ 0x1801C7FE0 (PathCleanupSpecEx.c)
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
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int16 *v12; // rdx
  unsigned __int16 v13; // ax
  unsigned __int16 *v14; // rax
  unsigned __int16 v15[40]; // [rsp+30h] [rbp-2E8h] BYREF
  unsigned __int16 v16[304]; // [rsp+80h] [rbp-298h] BYREF

  v5 = a2;
  *(_WORD *)a1 = 0;
  memset_0(v15, 0, sizeof(v15));
  memset_0(v16, 0, 0x258uLL);
  if ( a5 )
  {
    LoadUseLinkPrefixCount();
    if ( *(_DWORD *)Global_WindowsStorage_iUseLinkPrefix() )
    {
      if ( *(int *)Global_WindowsStorage_iUseLinkPrefix() > 0 && *(int *)Global_WindowsStorage_iUseLinkPrefix() < 30 )
      {
        v9 = (_DWORD *)Global_WindowsStorage_iUseLinkPrefix();
        ++*v9;
        if ( *(int *)Global_WindowsStorage_iUseLinkPrefix() >= 0 )
        {
          v10 = Global_WindowsStorage_iUseLinkPrefix();
          SKSetValueW(1LL, 0LL, L"link", 3LL, v10, 4);
        }
      }
      LoadNameTemplate(0, v15, 0x28u);
LABEL_15:
      if ( (int)StringCchPrintfW(v16, 300LL, v15, a3) >= 0 )
      {
        PathCleanupSpecEx(a4, v16);
        StringCchCopyW(a1, v5, (char *)v16);
      }
      return;
    }
  }
  v11 = 40LL;
  v12 = v15;
  do
  {
    if ( v11 == -2147483606 )
      break;
    v13 = *(unsigned __int16 *)((char *)v12 + (char *)L"%s.lnk" - (char *)v15);
    if ( !v13 )
      break;
    *v12++ = v13;
    --v11;
  }
  while ( v11 );
  v14 = v12 - 1;
  if ( v11 )
    v14 = v12;
  *v14 = 0;
  if ( v11 )
    goto LABEL_15;
}
