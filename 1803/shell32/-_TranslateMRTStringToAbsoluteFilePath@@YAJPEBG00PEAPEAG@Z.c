/*
 * XREFs of ?_TranslateMRTStringToAbsoluteFilePath@@YAJPEBG00PEAPEAG@Z @ 0x1801F1D18
 * Callers:
 *     ResolveIconPathFromFullyQualifiedReference @ 0x1801F1E6C (ResolveIconPathFromFullyQualifiedReference.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180056578 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800573BC (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall _TranslateMRTStringToAbsoluteFilePath(
        unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int String; // edi
  void *v8; // rbx
  void *v9; // r8
  int v10; // eax
  void *v12; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v13; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0LL;
  String = _AllocArray<unsigned short,CTCoAllocPolicy>(a1, 1u, 0x104uLL, &v12);
  if ( String >= 0 )
  {
    v8 = v12;
    String = ResourceManagerQueueGetString(a1, L"TargetSize", a3, v12, 260LL, &v13);
    if ( String < 0 )
    {
      v9 = v8;
      v8 = 0LL;
      v12 = 0LL;
      if ( !is_mul_ok(v13, 2uLL) )
      {
        String = -2147024362;
LABEL_8:
        CoTaskMemFree(v8);
        return (unsigned int)String;
      }
      v10 = CTCoAllocPolicy::Realloc(&v12, (v13 * (unsigned __int128)2uLL) >> 64, v9, 2 * v13, &v12);
      v8 = v12;
      String = v10;
      if ( v10 < 0 )
        goto LABEL_8;
      String = ResourceManagerQueueGetString(a1, L"TargetSize", a3, v12, v13, &v13);
      if ( String < 0 )
        goto LABEL_8;
    }
    *a4 = (unsigned __int16 *)v8;
    v8 = 0LL;
    goto LABEL_8;
  }
  return (unsigned int)String;
}
