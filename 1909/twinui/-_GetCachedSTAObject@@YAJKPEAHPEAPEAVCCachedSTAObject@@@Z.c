/*
 * XREFs of ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x180268CF8
 * Callers:
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x1802687A4 (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x180268840 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCachedSTAObject@@QEAA@XZ @ 0x1802686D4 (--0CCachedSTAObject@@QEAA@XZ.c)
 *     ?InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z @ 0x180268998 (-InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z.c)
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x180268B50 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 */

__int64 __fastcall _GetCachedSTAObject(DWORD a1, int *a2, ULARGE_INTEGER **a3)
{
  int v6; // ebp
  int v7; // ebx
  ULARGE_INTEGER *Value; // rax
  CCachedSTAObject *v9; // rax
  ULARGE_INTEGER *v10; // rdi
  APTTYPE pAptType; // [rsp+58h] [rbp+10h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = 1;
  v7 = -2147467259;
  if ( a2 )
  {
    *a2 = 0;
    if ( CoGetApartmentType(&pAptType, &pAptQualifier) >= 0 && (pAptType == APTTYPE_MAINSTA || pAptType == APTTYPE_STA) )
      goto LABEL_7;
    v6 = 0;
  }
  if ( !v6 )
    return (unsigned int)v7;
LABEL_7:
  Value = (ULARGE_INTEGER *)TlsGetValue(a1);
  if ( !Value )
  {
    v9 = (CCachedSTAObject *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
      v10 = (ULARGE_INTEGER *)CCachedSTAObject::CCachedSTAObject(v9);
    else
      v10 = 0LL;
    if ( v10 )
    {
      v7 = CCachedSTAObject::InitializeCachedObject(v10, a1);
      if ( v7 >= 0 )
      {
        TlsSetValue(a1, v10);
        *a3 = v10;
        _InterlockedIncrement((volatile signed __int32 *)&v10[1]);
        v7 = 1;
      }
      CCachedSTAObject::Release((CCachedSTAObject *)v10);
    }
    else
    {
      v7 = -2147024882;
    }
LABEL_20:
    if ( v7 < 0 )
      return (unsigned int)v7;
    goto LABEL_21;
  }
  if ( !Value[5].LowPart )
  {
    if ( !a2 )
      return (unsigned int)v7;
    *a2 = 0;
    v6 = 0;
    goto LABEL_20;
  }
  v7 = 0;
  *a3 = Value;
  _InterlockedIncrement((volatile signed __int32 *)&Value[1]);
LABEL_21:
  if ( a2 )
    *a2 = v6;
  return (unsigned int)v7;
}
