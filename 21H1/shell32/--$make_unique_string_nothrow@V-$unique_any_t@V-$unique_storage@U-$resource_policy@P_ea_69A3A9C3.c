/*
 * XREFs of ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?FreeProcessHeap@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?FreeProcessHeap@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69A3A9C3
 * Callers:
 *     ??R_lambda_3035f795b95cfa430675bf59f7684a9b_@@QBEJPBXPAUAUDIT_CALLBACK_INFO@@@Z @ 0x699856D2 (--R_lambda_3035f795b95cfa430675bf59f7684a9b_@@QBEJPBXPAUAUDIT_CALLBACK_INFO@@@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1DB76 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     memcpy_s_0 @ 0x69A1E946 (memcpy_s_0.c)
 */

_DWORD *__fastcall wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        _DWORD *a1,
        char *a2,
        int a3)
{
  int v5; // ecx
  char *v6; // eax
  HANDLE ProcessHeap; // eax
  char *v8; // eax
  char *v9; // edi
  SIZE_T v11; // [esp-4h] [ebp-18h]
  size_t v12; // [esp-4h] [ebp-18h]
  unsigned int v13; // [esp+4h] [ebp-10h]
  const char *v14; // [esp+8h] [ebp-Ch]
  int v15; // [esp+10h] [ebp-4h]

  if ( !a2 )
    wil::details::in1diag3::_FailFast_Unexpected(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (void *)HIDWORD(v11),
      v13,
      v14);
  v5 = 0x7FFFFFFF;
  v6 = a2;
  do
  {
    if ( !*(_WORD *)v6 )
      break;
    v6 += 2;
    --v5;
  }
  while ( v5 );
  v15 = 2 * ((v6 - a2) >> 1);
  LODWORD(v11) = v15 + 2;
  ProcessHeap = GetProcessHeap();
  v8 = (char *)HeapAlloc(ProcessHeap, 8u, v11);
  v9 = v8;
  if ( v8 )
  {
    LODWORD(v12) = v15;
    memcpy_s_0(v8, v15 + 2, (int)a1, a2, v12);
    *(_WORD *)&v9[v15] = 0;
  }
  *a1 = v9;
  return a1;
}
