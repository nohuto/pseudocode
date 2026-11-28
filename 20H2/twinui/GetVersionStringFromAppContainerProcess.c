/*
 * XREFs of GetVersionStringFromAppContainerProcess @ 0x1804218D4
 * Callers:
 *     ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x180421C94 (-_InitFromHWND@AppInfo@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180046B6C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180046BF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180055078 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall GetVersionStringFromAppContainerProcess(HANDLE hProcess, BYTE **a2)
{
  LONG PackageId; // eax
  void *v5; // rcx
  int v6; // edi
  int v7; // eax
  BYTE *v8; // rbx
  LONG v9; // eax
  __int64 v10; // rdx
  void *v11; // rcx
  unsigned __int64 v12; // rax
  BYTE *v13; // rsi
  __int64 v15; // [rsp+20h] [rbp-38h]
  __int64 v16; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+28h] [rbp-30h]
  UINT32 bufferLength; // [rsp+68h] [rbp+10h] BYREF
  BYTE *buffer; // [rsp+70h] [rbp+18h] BYREF

  *a2 = 0LL;
  bufferLength = 0;
  PackageId = GetPackageId(hProcess, &bufferLength, 0LL);
  v6 = PackageId;
  if ( PackageId > 0 )
    v6 = (unsigned __int16)PackageId | 0x80070000;
  if ( v6 == -2147024774 && bufferLength )
  {
    buffer = 0LL;
    v7 = CTCoAllocPolicy::Alloc(v5, 1, bufferLength, (void **)&buffer);
    v8 = buffer;
    v6 = v7;
    if ( v7 >= 0 )
    {
      v9 = GetPackageId(hProcess, &bufferLength, buffer);
      v6 = v9;
      if ( v9 > 0 )
        v6 = (unsigned __int16)v9 | 0x80070000;
      if ( v6 >= 0 )
      {
        v6 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, 0LL, 0x18uLL, v15, (void **)&buffer);
        if ( v6 >= 0 )
        {
          v12 = *((_QWORD *)v8 + 1);
          v13 = buffer;
          LODWORD(v17) = WORD1(v12);
          LODWORD(v16) = WORD2(v12);
          v6 = StringCchPrintfW(
                 (unsigned __int16 *)buffer,
                 0x18uLL,
                 (size_t *)L"%hu.%hu.%hu.%hu",
                 HIWORD(v12),
                 v16,
                 v17,
                 (unsigned __int16)v12);
          if ( v6 >= 0 )
            *a2 = v13;
        }
      }
    }
    CoTaskMemFree(v8);
  }
  return (unsigned int)v6;
}
