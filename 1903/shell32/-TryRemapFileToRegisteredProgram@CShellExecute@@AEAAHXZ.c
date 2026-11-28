/*
 * XREFs of ?TryRemapFileToRegisteredProgram@CShellExecute@@AEAAHXZ @ 0x1800DEC8C
 * Callers:
 *     ?QualifyFileIfNeeded@CShellExecute@@AEAA?AW4TRYRESULT@@XZ @ 0x1800DEB60 (-QualifyFileIfNeeded@CShellExecute@@AEAA-AW4TRYRESULT@@XZ.c)
 * Callees:
 *     ??1CAppPathReader@@QEAA@XZ @ 0x180034970 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x180035AA4 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x1800DEDB0 (-PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z.c)
 *     PathResolve @ 0x1800DEE90 (PathResolve.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall CShellExecute::TryRemapFileToRegisteredProgram(CShellExecute *this)
{
  unsigned int v1; // ebx
  const WCHAR **v2; // r14
  unsigned __int64 v3; // rdi
  bool v4; // zf
  const WCHAR *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // r8d
  __int64 v10; // [rsp+20h] [rbp-E0h]
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  int v12; // [rsp+38h] [rbp-C8h]
  __int64 v13; // [rsp+40h] [rbp-C0h]
  int v14; // [rsp+48h] [rbp-B8h]
  char *v15; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  v1 = 0;
  v2 = (const WCHAR **)((char *)this + 248);
  v3 = -1LL;
  v11 = 0LL;
  v4 = *((_QWORD *)this + 31) == 0LL;
  v5 = &pszStart;
  v12 = -1;
  if ( !v4 )
    v5 = *v2;
  v13 = 0LL;
  v14 = -1;
  v15 = 0LL;
  if ( PathFindFileNameW(v5) == v5 )
  {
    do
      ++v3;
    while ( v5[v3] );
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v7, v6, v5, v3, v10, &v15) >= 0
      && CAppPathReader::PathToAppPath((CAppPathReader *)&v11, pszPath, v8)
      && PathResolve(pszPath, 0LL, 3u)
      && !PathIsDirectoryW(pszPath)
      && (int)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
                v2,
                (__int64)pszPath) >= 0 )
    {
      v1 = 1;
    }
  }
  CAppPathReader::~CAppPathReader((CAppPathReader *)&v11);
  return v1;
}
