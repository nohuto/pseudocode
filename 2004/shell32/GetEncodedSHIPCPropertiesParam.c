/*
 * XREFs of GetEncodedSHIPCPropertiesParam @ 0x1801D95FC
 * Callers:
 *     SHInvokePrinterCommandW @ 0x1801DA770 (SHInvokePrinterCommandW.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180049DB0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800A52A0 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall GetEncodedSHIPCPropertiesParam(unsigned __int16 *a1, _QWORD *a2)
{
  HLOCAL v2; // rbx
  int v3; // edi
  unsigned __int64 v6; // rbp
  __int64 v7; // rcx
  unsigned __int16 *v8; // rcx
  int v9; // eax
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-28h]
  HLOCAL hMem; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  v3 = 0;
  hMem = 0LL;
  if ( !a1 )
    goto LABEL_11;
  if ( (unsigned __int64)a1 >= 0x10000 )
  {
    v6 = lstrlenW(a1) + 2;
    v3 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v7, 64, v6, &hMem);
    if ( v3 >= 0 )
    {
      v2 = hMem;
      v8 = (unsigned __int16 *)hMem;
      *(_WORD *)hMem = 110;
      v9 = StringCchCatW(v8, v6, (char *)a1);
      goto LABEL_7;
    }
LABEL_9:
    v2 = hMem;
LABEL_10:
    LocalFree(v2);
    v2 = 0LL;
    goto LABEL_11;
  }
  v3 = _AllocArray<unsigned short,CTLocalAllocPolicy>((__int64)a1, 64, 0xCuLL, &hMem);
  if ( v3 < 0 )
    goto LABEL_9;
  v11 = (int)a1;
  v2 = hMem;
  v9 = StringCchPrintfW((unsigned __int16 *)hMem, 12LL, L"%c%d", 105LL, v11);
LABEL_7:
  v3 = v9;
  if ( v9 < 0 )
    goto LABEL_10;
LABEL_11:
  result = (unsigned int)v3;
  *a2 = v2;
  return result;
}
