/*
 * XREFs of ??1?$unique_ptr@$$BY0A@PAGU?$function_deleter@P6GPAXPAX@Z$1?LocalFree@@YGPAX0@Z@wil@@@wistd@@QAE@XZ @ 0x69C2CDEE
 * Callers:
 *     ?IsDirectoryBackground@@YG_NPAUHKEY__@@@Z @ 0x69C2CED9 (-IsDirectoryBackground@@YG_NPAUHKEY__@@@Z.c)
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YGJPBGPAPAG11@Z @ 0x69C38F84 (-GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YGJPBGPAPAG11@Z.c)
 *     ?GetPathFromLinkFile@@YGJPBGPAPAG@Z @ 0x69C3EF5A (-GetPathFromLinkFile@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HLOCAL __thiscall wistd::unique_ptr<unsigned short * [0],wil::function_deleter<void * (__stdcall *)(void *),&void * LocalFree(void *)>>::~unique_ptr<unsigned short * [0],wil::function_deleter<void * (__stdcall *)(void *),&void * LocalFree(void *)>>(
        HLOCAL *this)
{
  HLOCAL result; // eax

  result = *this;
  *this = 0;
  if ( result )
    return LocalFree(result);
  return result;
}
