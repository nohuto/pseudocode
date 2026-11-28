/*
 * XREFs of ?close_reset@?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x1801966D0
 * Callers:
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x180279A44 (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>::close_reset(
        wchar_t *value)
{
  DWORD LastError; // ebx

  LastError = GetLastError();
  LocalFree(value);
  SetLastError(LastError);
}
