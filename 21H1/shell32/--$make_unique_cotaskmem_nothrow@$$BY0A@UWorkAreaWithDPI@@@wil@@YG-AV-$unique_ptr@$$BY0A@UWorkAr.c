/*
 * XREFs of ??$make_unique_cotaskmem_nothrow@$$BY0A@UWorkAreaWithDPI@@@wil@@YG?AV?$unique_ptr@$$BY0A@UWorkAreaWithDPI@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@I@Z @ 0x69962015
 * Callers:
 *     _lambda_fde8ffc6b50233d5368417d864b80e74_::operator() @ 0x699A28A9 (_lambda_fde8ffc6b50233d5368417d864b80e74_--operator().c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1DB76 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

_DWORD *__fastcall wil::make_unique_cotaskmem_nothrow<WorkAreaWithDPI [0]>(_DWORD *a1, unsigned int a2)
{
  int v3; // edi
  char *v4; // eax
  char *v5; // edx
  SIZE_T v7; // [esp-4h] [ebp-14h]
  unsigned int v8; // [esp+4h] [ebp-Ch]
  const char *v9; // [esp+8h] [ebp-8h]

  if ( a2 > 0xAAAAAAA )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (void *)HIDWORD(v7),
      v8,
      v9);
    __debugbreak();
  }
  v3 = 24 * a2;
  LODWORD(v7) = 24 * a2;
  v4 = (char *)CoTaskMemAlloc(v7);
  v5 = v4;
  *a1 = v4;
  if ( v4 )
  {
    while ( v5 != &v4[v3] )
    {
      memset(v5, 0, 0x18u);
      v5 += 24;
    }
  }
  return a1;
}
