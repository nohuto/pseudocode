/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG@Z @ 0x1800F2510
 * Callers:
 *     ?get_IsApplicable@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800ED750 (-get_IsApplicable@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EDBE0 (-get_IsApplicable@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EE000 (-get_IsApplicable@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EE420 (-get_IsApplicable@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EE8F0 (-get_IsApplicable@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::compare(_QWORD *a1, __int64 a2, unsigned __int64 a3, _WORD *a4)
{
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rax
  bool i; // zf
  unsigned int v7; // ecx
  __int64 result; // rax

  if ( *a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
  }
  else
  {
    v4 = 0LL;
  }
  if ( a1[2] < a3 )
    a3 = a1[2];
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  v5 = v4;
  if ( a3 < v4 )
    v5 = a3;
  for ( i = v5 == 0; ; i = v5 == 0 )
  {
    if ( i )
    {
      v7 = 0;
      goto LABEL_16;
    }
    if ( *(_WORD *)a1 != *a4 )
      break;
    a1 = (_QWORD *)((char *)a1 + 2);
    ++a4;
    --v5;
  }
  v7 = *(_WORD *)a1 < *a4 ? -1 : 1;
LABEL_16:
  result = a3 != v4;
  if ( a3 < v4 )
    result = 0xFFFFFFFFLL;
  if ( v7 )
    return v7;
  return result;
}
