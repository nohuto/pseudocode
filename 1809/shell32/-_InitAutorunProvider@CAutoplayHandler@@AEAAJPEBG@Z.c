/*
 * XREFs of ?_InitAutorunProvider@CAutoplayHandler@@AEAAJPEBG@Z @ 0x180314564
 * Callers:
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x18030FE90 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800136A0 (SHFormatResMessageArgAlloc.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall CAutoplayHandler::_InitAutorunProvider(char **this, const unsigned __int16 *a2)
{
  unsigned __int64 v4; // rdi
  int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-E0h]
  HLOCAL hMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[36]; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE *v14; // [rsp+68h] [rbp-98h]
  int v15; // [rsp+70h] [rbp-90h]
  _BYTE v16[128]; // [rsp+A0h] [rbp-60h] BYREF

  memset_0(v16, 0, sizeof(v16));
  v12 = 88;
  memset_0(v13, 0, 0x54uLL);
  v15 = 64;
  v4 = -1LL;
  v14 = v16;
  v5 = WTGetSignatureInfo(a2, -1LL, 7LL, &v12, 0LL, 0LL);
  if ( v5 >= 0 )
  {
    v6 = (v13[8] & 2) != 0
       ? SHFormatResMessageArgAlloc((__int64)g_hinst, 17428LL, (__int64)hMem, v16)
       : SHFormatResMessageArgAlloc((__int64)g_hinst, 17429LL, (__int64)hMem);
    v5 = v6;
    if ( v6 >= 0 )
    {
      do
        ++v4;
      while ( *((_WORD *)hMem[0] + v4) );
      v5 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, (const WCHAR *)hMem[0], v4, v10, this + 4);
      LocalFree(hMem[0]);
    }
  }
  return (unsigned int)v5;
}
