/*
 * XREFs of ?GetActionAndProvider@CAutoplayHandler@@UEAAJPEAPEAG@Z @ 0x1803140E0
 * Callers:
 *     <none>
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18000BA50 (SHFormatResMessageArgAlloc.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800699B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoplayHandler::GetActionAndProvider(CAutoplayHandler *this, char **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  unsigned __int64 v7; // r9
  const WCHAR *v8; // r8
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+20h] [rbp-28h]
  HLOCAL hMem; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  if ( *((_QWORD *)this + 4) )
  {
    hMem = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &hMem,
      0LL);
    v12 = *((_QWORD *)this + 4);
    v6 = SHFormatResMessageArgAlloc((__int64)g_hinst, 17430LL, (__int64)&hMem, *((_QWORD *)this + 3));
    if ( v6 >= 0 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( *((_WORD *)hMem + v7) );
      v6 = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, (const WCHAR *)hMem, v7, v12, a2);
    }
    if ( hMem )
      LocalFree(hMem);
  }
  else
  {
    v8 = (const WCHAR *)*((_QWORD *)this + 3);
    v9 = -1LL;
    do
      ++v9;
    while ( v8[v9] );
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v8, v9, v11, a2);
  }
  return (unsigned int)v6;
}
