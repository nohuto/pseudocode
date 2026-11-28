/*
 * XREFs of ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x18005FAE0
 * Callers:
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x18003CC9C (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003EEDC (-CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     GetThreadIconCache @ 0x18005F96C (GetThreadIconCache.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x180060EF8 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z @ 0x18009EB4C (-InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall _GetCachedSTAObject(DWORD a1, int *a2, struct CCachedSTAObject **a3)
{
  int v6; // ebp
  int v7; // edi
  LPVOID Value; // rax
  volatile signed __int32 *v10; // rax
  volatile signed __int32 *v11; // rbx
  APTTYPE pAptType; // [rsp+20h] [rbp-48h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+24h] [rbp-44h] BYREF

  *a3 = 0LL;
  v6 = 1;
  v7 = -2147467259;
  if ( a2 )
  {
    *a2 = 0;
    if ( CoGetApartmentType(&pAptType, &pAptQualifier) >= 0 && (pAptType == APTTYPE_MAINSTA || pAptType == APTTYPE_STA) )
      goto LABEL_5;
    v6 = 0;
  }
  if ( !v6 )
    return (unsigned int)v7;
LABEL_5:
  Value = TlsGetValue(a1);
  if ( !Value )
  {
    v10 = (volatile signed __int32 *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      *((_DWORD *)v10 + 6) = 0;
      *((_QWORD *)v10 + 4) = 0LL;
      *((_DWORD *)v10 + 10) = 0;
      *((_QWORD *)v10 + 2) = 0LL;
      *(_QWORD *)v10 = &CCachedSTAObject::`vftable';
      *((_DWORD *)v10 + 2) = 1;
    }
    else
    {
      v11 = 0LL;
    }
    if ( v11 )
    {
      v7 = CCachedSTAObject::InitializeCachedObject((CCachedSTAObject *)v11, a1);
      if ( v7 >= 0 )
      {
        TlsSetValue(a1, (LPVOID)v11);
        *a3 = (struct CCachedSTAObject *)v11;
        _InterlockedIncrement(v11 + 2);
        v7 = 1;
      }
      if ( _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
        operator delete((void *)v11, 0x30uLL);
    }
    else
    {
      v7 = -2147024882;
    }
LABEL_20:
    if ( v7 < 0 )
      return (unsigned int)v7;
    goto LABEL_8;
  }
  if ( !*((_DWORD *)Value + 10) )
  {
    if ( !a2 )
      return (unsigned int)v7;
    *a2 = 0;
    v6 = 0;
    goto LABEL_20;
  }
  v7 = 0;
  *a3 = (struct CCachedSTAObject *)Value;
  _InterlockedAdd((volatile signed __int32 *)Value + 2, 1u);
LABEL_8:
  if ( a2 )
    *a2 = v6;
  return (unsigned int)v7;
}
