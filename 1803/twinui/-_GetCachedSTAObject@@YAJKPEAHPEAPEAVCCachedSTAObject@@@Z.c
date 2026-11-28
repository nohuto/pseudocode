/*
 * XREFs of ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x1801D8ED0
 * Callers:
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x1801D88D0 (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x1801D8968 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCachedSTAObject@@QEAA@XZ @ 0x1801D86F4 (--0CCachedSTAObject@@QEAA@XZ.c)
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x1801DDB90 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 */

__int64 __fastcall _GetCachedSTAObject(DWORD dwTlsIndex, int *a2, struct CCachedSTAObject **a3)
{
  int v6; // ebp
  HRESULT v7; // ebx
  LPVOID Value; // rax
  CCachedSTAObject *v9; // rax
  CCachedSTAObject *v10; // rdi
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
  Value = TlsGetValue(dwTlsIndex);
  if ( !Value )
  {
    v9 = (CCachedSTAObject *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
      v10 = CCachedSTAObject::CCachedSTAObject(v9);
    else
      v10 = 0LL;
    if ( v10 )
    {
      *((_DWORD *)v10 + 6) = dwTlsIndex;
      v7 = CoRegisterInitializeSpy((IInitializeSpy *)v10, (ULARGE_INTEGER *)v10 + 2);
      if ( v7 >= 0 )
      {
        *((_DWORD *)v10 + 10) = 1;
        if ( !CCachedSTAObject::s_hmod )
          GetModuleHandleExW(4u, (LPCWSTR)&CCachedSTAObject::s_hmod, &CCachedSTAObject::s_hmod);
      }
      if ( v7 >= 0 )
      {
        TlsSetValue(dwTlsIndex, v10);
        *a3 = v10;
        _InterlockedIncrement((volatile signed __int32 *)v10 + 2);
        v7 = 1;
      }
      CCachedSTAObject::Release(v10);
    }
    else
    {
      v7 = -2147024882;
    }
LABEL_23:
    if ( v7 < 0 )
      return (unsigned int)v7;
    goto LABEL_24;
  }
  if ( !*((_DWORD *)Value + 10) )
  {
    if ( !a2 )
      return (unsigned int)v7;
    *a2 = 0;
    v6 = 0;
    goto LABEL_23;
  }
  v7 = 0;
  *a3 = (struct CCachedSTAObject *)Value;
  _InterlockedIncrement((volatile signed __int32 *)Value + 2);
LABEL_24:
  if ( a2 )
    *a2 = v6;
  return (unsigned int)v7;
}
