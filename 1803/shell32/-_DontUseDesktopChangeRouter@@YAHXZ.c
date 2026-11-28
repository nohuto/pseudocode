/*
 * XREFs of ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x180055788
 * Callers:
 *     ?_GetDesktop@@YAPEAUHWND__@@XZ @ 0x180055A00 (-_GetDesktop@@YAPEAUHWND__@@XZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x180055030 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x180055134 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x180055168 (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ??$K32GetModuleFileNameExW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJPEAXPEAUHINSTANCE__@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18005586C (--$K32GetModuleFileNameExW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A7AD4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 _DontUseDesktopChangeRouter(void)
{
  HMODULE ModuleHandleW; // rax
  __int64 v1; // rcx
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  void *v5; // rbx
  unsigned __int64 v6; // r9
  LSTATUS BOOLWithREGSAM; // eax
  int *v9; // [rsp+20h] [rbp-50h]
  int v10; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  HKEY v12; // [rsp+40h] [rbp-30h] BYREF
  int v13; // [rsp+48h] [rbp-28h]
  HKEY v14; // [rsp+50h] [rbp-20h]
  int v15; // [rsp+58h] [rbp-18h]
  char *v16; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v10 = 0;
  pv = 0LL;
  ModuleHandleW = GetModuleHandleW(0LL);
  v2 = wil::K32GetModuleFileNameExW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
         v1,
         ModuleHandleW,
         &pv);
  v5 = pv;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x162E,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)(unsigned int)v2);
  }
  else
  {
    v6 = -1LL;
    v12 = 0LL;
    v13 = -1;
    v15 = -1;
    v14 = 0LL;
    v16 = 0LL;
    do
      ++v6;
    while ( *((_WORD *)pv + v6) );
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v4, v3, (const WCHAR *)pv, v6, (__int64)v9, &v16) >= 0 )
    {
      BOOLWithREGSAM = CAppPathReader::_EnsureHKCUPathKey(&v12);
      if ( BOOLWithREGSAM >= 0 )
        BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(v12, 0LL, L"DontUseDesktopChangeRouter", 0, &v10);
      if ( BOOLWithREGSAM == -2147024894 && CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)&v12) >= 0 )
        SHRegGetBOOLWithREGSAM(v14, 0LL, L"DontUseDesktopChangeRouter", 0, &v10);
    }
    CAppPathReader::~CAppPathReader((CAppPathReader *)&v12);
  }
  if ( v5 )
    CoTaskMemFree(v5);
  return (unsigned int)v10;
}
