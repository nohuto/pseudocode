/*
 * XREFs of ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x180269EF8
 * Callers:
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x1802699A4 (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x180269A40 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCachedSTAObject@@QEAA@XZ @ 0x1802698D4 (--0CCachedSTAObject@@QEAA@XZ.c)
 *     ?InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z @ 0x180269B98 (-InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z.c)
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x180269D50 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 */

__int64 __fastcall _GetCachedSTAObject(DWORD tlsThreadRef, int *pfCanCache, CCachedSTAObject **ppgoc)
{
  int v6; // ebp
  int v7; // ebx
  CCachedSTAObject *Value; // rax
  CCachedSTAObject *v9; // rax
  CCachedSTAObject *v10; // rax
  CCachedSTAObject *v11; // rdi
  _APTTYPE apttype; // [rsp+58h] [rbp+10h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+60h] [rbp+18h] BYREF

  *ppgoc = 0LL;
  v6 = 1;
  v7 = -2147467259;
  if ( pfCanCache )
  {
    *pfCanCache = 0;
    if ( CoGetApartmentType(&apttype, &pAptQualifier) >= 0 && (apttype == APTTYPE_MAINSTA || apttype == APTTYPE_STA) )
      goto LABEL_7;
    v6 = 0;
  }
  if ( !v6 )
    return (unsigned int)v7;
LABEL_7:
  Value = (CCachedSTAObject *)TlsGetValue(tlsThreadRef);
  if ( !Value )
  {
    v9 = (CCachedSTAObject *)operator new(0x30uLL, &std::nothrow);
    if ( v9 )
    {
      CCachedSTAObject::CCachedSTAObject(v9);
      v11 = v10;
    }
    else
    {
      v11 = 0LL;
    }
    if ( v11 )
    {
      v7 = CCachedSTAObject::InitializeCachedObject(v11, tlsThreadRef);
      if ( v7 >= 0 )
      {
        TlsSetValue(tlsThreadRef, v11);
        *ppgoc = v11;
        _InterlockedIncrement(&v11->_cRef);
        v7 = 1;
      }
      CCachedSTAObject::Release((CFileSysBindData *)v11);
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
  if ( !Value->_fInitialized )
  {
    if ( !pfCanCache )
      return (unsigned int)v7;
    *pfCanCache = 0;
    v6 = 0;
    goto LABEL_20;
  }
  v7 = 0;
  *ppgoc = Value;
  _InterlockedIncrement(&Value->_cRef);
LABEL_21:
  if ( pfCanCache )
    *pfCanCache = v6;
  return (unsigned int)v7;
}
