/*
 * XREFs of ?v_GetValue@CHyperlinkPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180264880
 * Callers:
 *     <none>
 * Callees:
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180021428 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::v_GetValue(LARGE_INTEGER *this, const struct _GUID *a2, void **a3)
{
  unsigned int v6; // edx
  __int64 v7; // rax
  LARGE_INTEGER v8; // rcx
  LARGE_INTEGER v9; // rax
  PROPVARIANT pvarSrc; // [rsp+20h] [rbp-40h] BYREF
  struct _tagpropertykey v12; // [rsp+38h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = -2147467262;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IPropertyValue.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IPropertyValue.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IPropertyValue.Data4;
  if ( !v7 )
  {
    v8 = this[11];
    memset(&v12, 0, sizeof(v12));
    if ( v8.QuadPart )
      (*(void (__fastcall **)(LARGE_INTEGER, struct _tagpropertykey *))(*(_QWORD *)v8.QuadPart + 24LL))(v8, &v12);
    memset(&pvarSrc, 0, sizeof(pvarSrc));
    v9 = this[43];
    if ( v9.QuadPart )
      pvarSrc.vt = 31;
    else
      pvarSrc.vt = 0;
    pvarSrc.hVal = v9;
    return (unsigned int)CreatePropertyValue(&pvarSrc, &v12, a2, a3);
  }
  return v6;
}
