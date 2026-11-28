/*
 * XREFs of ?BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAVCRegKey@3@@Z @ 0x18008A048
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801F7C88 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ?GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z @ 0x18008A1CC (-GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z.c)
 *     _anonymous_namespace_::IsWizardUser @ 0x18008A960 (_anonymous_namespace_--IsWizardUser.c)
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801F58D0 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1801F6078 (-Append@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 */

__int64 __fastcall StartList::BuildSessionListStringBasedOnCurrentSessionContext(
        __int64 a1,
        int a2,
        __int64 a3,
        struct ATL::CRegKey *a4)
{
  __int64 v7; // rbx
  __int64 v8; // rax
  StartList *v9; // rcx
  unsigned int v10; // r8d
  __int64 v11; // rax
  __int64 result; // rax
  StartList *v13; // rcx
  unsigned int v14; // r8d
  unsigned __int16 v15[1024]; // [rsp+40h] [rbp-828h] BYREF

  v7 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( *(&pszDefault + v8) );
  ATL::CSimpleStringT<unsigned short,0>::SetString(a3, &pszDefault, (unsigned int)v8);
  memset_0(v15, 0, sizeof(v15));
  StartList::GetSessionValue(v9, v15, v10, a4, 0);
  v11 = -1LL;
  do
    ++v11;
  while ( v15[v11] );
  result = ATL::CSimpleStringT<unsigned short,0>::Append(a3, v15, (unsigned int)v11);
  if ( a2 )
  {
    result = anonymous_namespace_::IsWizardUser();
    if ( (_BYTE)result )
    {
      StartList::GetSessionValue(v13, v15, v14, a4, 1);
      do
        ++v7;
      while ( v15[v7] );
      return ATL::CSimpleStringT<unsigned short,0>::Append(a3, v15, (unsigned int)v7);
    }
  }
  return result;
}
