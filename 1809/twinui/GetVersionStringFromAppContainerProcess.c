/*
 * XREFs of GetVersionStringFromAppContainerProcess @ 0x1804397A8
 * Callers:
 *     ?_InitFromHWND@AppInfo@@AEAAJXZ @ 0x180439B58 (-_InitFromHWND@AppInfo@@AEAAJXZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800256F4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180043BDC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180093E10 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18012AC18 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

__int64 __fastcall GetVersionStringFromAppContainerProcess(HANDLE hProcess, unsigned __int16 **a2)
{
  LONG PackageId; // eax
  int v5; // edi
  unsigned int v6; // edx
  void *v7; // rcx
  BYTE *v8; // rbx
  LONG v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  unsigned __int16 *v13; // rbx
  __int64 v15; // [rsp+20h] [rbp-38h]
  __int64 v16; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+28h] [rbp-30h]
  UINT32 bufferLength; // [rsp+68h] [rbp+10h] BYREF
  BYTE *buffer; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int16 *v20; // [rsp+78h] [rbp+20h] BYREF

  *a2 = 0LL;
  bufferLength = 0;
  PackageId = GetPackageId(hProcess, &bufferLength, 0LL);
  v5 = PackageId;
  if ( PackageId > 0 )
    v5 = (unsigned __int16)PackageId | 0x80070000;
  if ( v5 == -2147024774 && bufferLength )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&buffer);
    v5 = CTCoAllocPolicy::Alloc(v7, 1, v6, (void **)&buffer);
    if ( v5 >= 0 )
    {
      v8 = buffer;
      v9 = GetPackageId(hProcess, &bufferLength, buffer);
      v5 = v9;
      if ( v9 > 0 )
        v5 = (unsigned __int16)v9 | 0x80070000;
      if ( v5 >= 0 )
      {
        v5 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, 0LL, 0x18uLL, v15, (char **)&v20);
        if ( v5 >= 0 )
        {
          v12 = *((_QWORD *)v8 + 1);
          v13 = v20;
          LODWORD(v17) = WORD1(v12);
          LODWORD(v16) = WORD2(v12);
          v5 = StringCchPrintfW(
                 v20,
                 0x18uLL,
                 (size_t *)L"%hu.%hu.%hu.%hu",
                 HIWORD(v12),
                 v16,
                 v17,
                 (unsigned __int16)v12);
          if ( v5 >= 0 )
            *a2 = v13;
        }
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&buffer);
  }
  return (unsigned int)v5;
}
