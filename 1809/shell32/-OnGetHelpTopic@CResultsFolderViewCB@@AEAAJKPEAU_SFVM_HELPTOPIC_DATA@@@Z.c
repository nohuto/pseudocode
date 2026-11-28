/*
 * XREFs of ?OnGetHelpTopic@CResultsFolderViewCB@@AEAAJKPEAU_SFVM_HELPTOPIC_DATA@@@Z @ 0x1803918A0
 * Callers:
 *     ?RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z @ 0x180391E00 (-RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800DC0F8 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 */

__int64 __fastcall CResultsFolderViewCB::OnGetHelpTopic(
        CResultsFolderViewCB *this,
        __int64 a2,
        struct _SFVM_HELPTOPIC_DATA *a3)
{
  int v4; // eax
  __int64 v5; // rcx
  signed __int64 v6; // rdx
  WCHAR v7; // ax
  signed __int64 v8; // rdx
  WCHAR v9; // ax
  struct _SFVM_HELPTOPIC_DATA *v10; // rax
  __int64 result; // rax

  v4 = IsOS_OS_ANYSERVER();
  v5 = 260LL;
  if ( v4 )
  {
    v6 = (char *)L"find.chm" - (char *)a3;
    do
    {
      if ( v5 == -2147483386 )
        break;
      v7 = *(WCHAR *)((char *)a3->wszHelpFile + v6);
      if ( !v7 )
        break;
      a3->wszHelpFile[0] = v7;
      a3 = (struct _SFVM_HELPTOPIC_DATA *)((char *)a3 + 2);
      --v5;
    }
    while ( v5 );
  }
  else
  {
    a3 = (struct _SFVM_HELPTOPIC_DATA *)((char *)a3 + 520);
    v8 = (char *)L"hcp://services/subsite?node=Unmapped/Search" - (char *)a3;
    do
    {
      if ( v5 == -2147483386 )
        break;
      v9 = *(WCHAR *)((char *)a3->wszHelpFile + v8);
      if ( !v9 )
        break;
      a3->wszHelpFile[0] = v9;
      a3 = (struct _SFVM_HELPTOPIC_DATA *)((char *)a3 + 2);
      --v5;
    }
    while ( v5 );
  }
  v10 = (struct _SFVM_HELPTOPIC_DATA *)((char *)a3 - 2);
  if ( v5 )
    v10 = a3;
  v10->wszHelpFile[0] = 0;
  result = 2147942522LL;
  if ( v5 )
    return 0LL;
  return result;
}
