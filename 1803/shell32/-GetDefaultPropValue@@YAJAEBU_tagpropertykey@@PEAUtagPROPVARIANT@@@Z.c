/*
 * XREFs of ?GetDefaultPropValue@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1800C1DBC
 * Callers:
 *     ?AddDefaultProperties@@YAJPEAU_tagpropertykey@@IPEAUIPropertyStore@@PEAUIPropertyChangeArray@@@Z @ 0x1800C1CC0 (-AddDefaultProperties@@YAJPEAU_tagpropertykey@@IPEAUIPropertyStore@@PEAUIPropertyChangeArray@@@Z.c)
 * Callees:
 *     InitPropVariantFromSystemTimeEx @ 0x1800C3AE4 (InitPropVariantFromSystemTimeEx.c)
 *     ?InitPropVariantFromCurrentUser@@YAJPEAUtagPROPVARIANT@@@Z @ 0x1800C3C9C (-InitPropVariantFromCurrentUser@@YAJPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall GetDefaultPropValue(const struct _tagpropertykey *a1, struct tagPROPVARIANT *a2)
{
  unsigned int v3; // edx
  __int64 v4; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)&a2->vt = 0uLL;
  a2->bstrblobVal.pData = 0LL;
  v3 = 1;
  if ( a1->pid == 4 )
  {
    v4 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_Author.fmtid.Data1;
    if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_Author.fmtid.Data1 )
      v4 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_Author.fmtid.Data4;
    if ( !v4 )
      return (unsigned int)InitPropVariantFromCurrentUser(a2);
  }
  else
  {
    if ( a1->pid == 12 )
    {
      v7 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_Document_DateCreated.fmtid.Data1;
      if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_Document_DateCreated.fmtid.Data1 )
        v7 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_Document_DateCreated.fmtid.Data4;
      if ( !v7 )
        goto LABEL_12;
    }
    if ( a1->pid == 36867 )
    {
      v8 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_Photo_DateTaken.fmtid.Data1;
      if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_Photo_DateTaken.fmtid.Data1 )
        v8 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_Photo_DateTaken.fmtid.Data4;
      if ( !v8 )
      {
LABEL_12:
        GetSystemTime(&SystemTime);
        return (unsigned int)InitPropVariantFromSystemTimeEx(&SystemTime, 256LL, 257LL, a2);
      }
    }
  }
  return v3;
}
