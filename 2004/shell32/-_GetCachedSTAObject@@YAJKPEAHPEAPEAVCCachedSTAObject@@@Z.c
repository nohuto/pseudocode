/*
 * XREFs of ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x18004DA8C
 * Callers:
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x18004CFA4 (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     GetThreadIconCache @ 0x18004D430 (GetThreadIconCache.c)
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18004D5E0 (-CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x18004DA14 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z @ 0x18004D790 (-InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall _GetCachedSTAObject(DWORD a1, int *a2, ULARGE_INTEGER **a3)
{
  int v6; // ebp
  int v7; // edi
  ULARGE_INTEGER *Value; // rax
  ULARGE_INTEGER *v10; // rax
  ULARGE_INTEGER *v11; // rbx
  APTTYPE pAptType; // [rsp+20h] [rbp-48h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+24h] [rbp-44h] BYREF

  *a3 = 0LL;
  v6 = 1;
  v7 = -2147467259;
  if ( a2 )
  {
    *a2 = 0;
    if ( CoGetApartmentType(&pAptType, &pAptQualifier) >= 0 && (pAptType == APTTYPE_MAINSTA || pAptType == APTTYPE_STA) )
      goto LABEL_3;
    v6 = 0;
  }
  if ( !v6 )
    return (unsigned int)v7;
LABEL_3:
  Value = (ULARGE_INTEGER *)TlsGetValue(a1);
  if ( !Value )
  {
    v10 = (ULARGE_INTEGER *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      v10[3].LowPart = 0;
      v10[4].QuadPart = 0LL;
      v10[5].LowPart = 0;
      v10[2].QuadPart = 0LL;
      v10->QuadPart = (ULONGLONG)&CCachedSTAObject::`vftable';
      v10[1].LowPart = 1;
    }
    else
    {
      v11 = 0LL;
    }
    if ( v11 )
    {
      v7 = CCachedSTAObject::InitializeCachedObject(v11, a1);
      if ( v7 >= 0 )
      {
        TlsSetValue(a1, v11);
        *a3 = v11;
        _InterlockedIncrement((volatile signed __int32 *)&v11[1]);
        v7 = 1;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v11[1], 0xFFFFFFFF) == 1 )
        CZeroInitNew::operator delete(v11, (const struct std::nothrow_t *)0x30);
    }
    else
    {
      v7 = -2147024882;
    }
LABEL_20:
    if ( v7 < 0 )
      return (unsigned int)v7;
    goto LABEL_6;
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
  _InterlockedAdd((volatile signed __int32 *)&Value[1], 1u);
LABEL_6:
  if ( a2 )
    *a2 = v6;
  return (unsigned int)v7;
}
