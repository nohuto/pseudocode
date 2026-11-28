/*
 * XREFs of ?close_reset@?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x180192C80
 * Callers:
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x18026BD04 (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 *     _lambda_0c37c1600930a15155a5eb9c2ae4abb7_::operator() @ 0x1803CDA08 (_lambda_0c37c1600930a15155a5eb9c2ae4abb7_--operator().c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x180400648 (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(
        wchar_t *value)
{
  DWORD LastError; // ebx

  LastError = GetLastError();
  LocalFree(value);
  SetLastError(LastError);
}
