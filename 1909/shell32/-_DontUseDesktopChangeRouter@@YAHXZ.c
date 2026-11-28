/*
 * XREFs of ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x18003CA70
 * Callers:
 *     ?_GetDesktop@@YAPEAUHWND__@@XZ @ 0x18003C9D8 (-_GetDesktop@@YAPEAUHWND__@@XZ.c)
 * Callees:
 *     ??1CAppPathReader@@QEAA@XZ @ 0x18003CB54 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?GetBOOLValue@CAppPathReader@@QEAAJPEBGPEAH@Z @ 0x18003CB9C (-GetBOOLValue@CAppPathReader@@QEAAJPEBGPEAH@Z.c)
 *     ??$K32GetModuleFileNameExW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0IA@@wil@@YAJPEAXPEAUHINSTANCE__@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18003CD50 (--$K32GetModuleFileNameExW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 _DontUseDesktopChangeRouter(void)
{
  unsigned int v0; // edi
  HMODULE ModuleHandleW; // rax
  __int64 v2; // rcx
  int v3; // eax
  int v4; // edx
  int v5; // ecx
  void *v6; // rbx
  __int64 v7; // r9
  const unsigned __int16 *v8; // rdx
  int v10; // [rsp+20h] [rbp-50h]
  int v11; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  int v14; // [rsp+48h] [rbp-28h]
  __int64 v15; // [rsp+50h] [rbp-20h]
  int v16; // [rsp+58h] [rbp-18h]
  __int64 v17; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v0 = 0;
  v11 = 0;
  pv = 0LL;
  ModuleHandleW = GetModuleHandleW(0LL);
  v3 = wil::K32GetModuleFileNameExW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,128>(
         v2,
         ModuleHandleW,
         &pv);
  v6 = pv;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1755,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      (const char *)(unsigned int)v3,
      v10);
  }
  else
  {
    v7 = -1LL;
    v13 = 0LL;
    v14 = -1;
    v16 = -1;
    v15 = 0LL;
    v17 = 0LL;
    do
      ++v7;
    while ( *((_WORD *)pv + v7) );
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v5, v4, (_DWORD)pv, v7) >= 0 )
    {
      CAppPathReader::GetBOOLValue((CAppPathReader *)&v13, v8, &v11);
      v0 = v11;
    }
    CAppPathReader::~CAppPathReader((CAppPathReader *)&v13);
  }
  if ( v6 )
    CoTaskMemFree(v6);
  return v0;
}
