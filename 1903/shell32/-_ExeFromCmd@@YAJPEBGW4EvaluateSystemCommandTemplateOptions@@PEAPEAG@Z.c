/*
 * XREFs of ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x180026A2C
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180026490 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_CreateRepairedNetscapeRegistration@CAssocClientElement@@AEAAHPEAUHKEY__@@@Z @ 0x18020400C (-_CreateRepairedNetscapeRegistration@CAssocClientElement@@AEAAHPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x18008F074 (SHEvaluateSystemCommandTemplateWithOptions.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?CopyRundllTarget@@YAJPEBGPEAG_K@Z @ 0x180205C60 (-CopyRundllTarget@@YAJPEBGPEAG_K@Z.c)
 */

__int64 __fastcall _ExeFromCmd(WCHAR *a1, __int64 a2, LPCWSTR *a3)
{
  int v5; // edx
  int v6; // ecx
  int v7; // eax
  int v8; // ebx
  const WCHAR *FileNameW; // rax
  const unsigned __int16 *v11; // rcx
  unsigned __int64 v12; // r8
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r9
  LPVOID pv; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v17[264]; // [rsp+40h] [rbp-238h] BYREF

  *a3 = 0LL;
  if ( !StrCmpNW(a1, L"%1", 2) || !StrCmpNW(a1, L"\"%1\"", 4) )
    return _AllocStringWorker<CTCoAllocPolicy>(v6, v5, (unsigned int)L"%1", 2);
  v7 = SHEvaluateSystemCommandTemplateWithOptions(a1, (LPWSTR *)&pv);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( !v7 )
    {
      FileNameW = PathFindFileNameW(*a3);
      if ( !StrCmpICW(FileNameW, L"rundll32.exe") )
      {
        CoTaskMemFree((LPVOID)*a3);
        v11 = (const unsigned __int16 *)pv;
        *a3 = 0LL;
        v8 = CopyRundllTarget(v11, v17, v12);
        if ( v8 >= 0 )
        {
          v15 = -1LL;
          do
            ++v15;
          while ( v17[v15] );
          v8 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, (unsigned int)v17, v15);
        }
      }
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v8;
}
