/*
 * XREFs of ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69A72D09
 * Callers:
 *     _PathYetAnotherMakeUniqueName@16 @ 0x69A7E080 (_PathYetAnotherMakeUniqueName@16.c)
 *     _TryMakeUniqueName@24 @ 0x69A7E18A (_TryMakeUniqueName@24.c)
 *     _SHValidateUNC@12 @ 0x69AA1E30 (_SHValidateUNC@12.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QAEJPBGI@Z @ 0x69B0F1C7 (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@Z$1-Local.c)
 *     ?InitializeResources@CFSItemResources@@QAEJPBGPAXPAUIShellItem@@@Z @ 0x69C145E9 (-InitializeResources@CFSItemResources@@QAEJPBGPAXPAUIShellItem@@@Z.c)
 *     ?_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z @ 0x69C1640F (-_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z.c)
 *     ?_CheckFolderSizeAndDeleteability@CFSTransfer@@AAEJPAUFOLDERDELETEINFO@@_K@Z @ 0x69C16A24 (-_CheckFolderSizeAndDeleteability@CFSTransfer@@AAEJPAUFOLDERDELETEINFO@@_K@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1DB76 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     memcpy_s_0 @ 0x69A1E946 (memcpy_s_0.c)
 */

_DWORD *__fastcall wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        _DWORD *a1,
        char *a2,
        unsigned int a3)
{
  unsigned int v3; // edi
  int v4; // esi
  int v5; // eax
  char *i; // esi
  _WORD *v7; // ebx
  int v8; // esi
  _DWORD *result; // eax
  SIZE_T v10; // [esp-4h] [ebp-18h]
  size_t v11; // [esp-4h] [ebp-18h]
  unsigned int v12; // [esp+4h] [ebp-10h]
  const char *v13; // [esp+8h] [ebp-Ch]

  v3 = a3;
  if ( !a2 && a3 == -1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (void *)HIDWORD(v10),
      v12,
      v13);
    __debugbreak();
  }
  v4 = a3;
  if ( a2 )
  {
    v5 = 0x7FFFFFFF;
    if ( a3 < 0x7FFFFFFF )
      v5 = a3;
    for ( i = a2; v5; --v5 )
    {
      if ( !*(_WORD *)i )
        break;
      i += 2;
    }
    v4 = (i - a2) >> 1;
  }
  if ( a3 == -1 )
    v3 = v4;
  LODWORD(v10) = 2 * v3 + 2;
  v7 = LocalAlloc(0, v10);
  if ( v7 )
  {
    if ( a2 )
    {
      v8 = v4;
      LODWORD(v11) = v8 * 2;
      memcpy_s_0(v7, 2 * v3 + 2, (int)v7, a2, v11);
      v7[v8] = 0;
    }
    else
    {
      *v7 = 0;
    }
    v7[v3] = 0;
  }
  result = a1;
  *a1 = v7;
  return result;
}
