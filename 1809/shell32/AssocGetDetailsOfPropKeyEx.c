/*
 * XREFs of AssocGetDetailsOfPropKeyEx @ 0x180203A44
 * Callers:
 *     AssocGetDetailsOfPropKey @ 0x1802039C0 (AssocGetDetailsOfPropKey.c)
 * Callees:
 *     SHGetUIObjectOfItem @ 0x18004988C (SHGetUIObjectOfItem.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     InitPropVariantFromStringEx @ 0x1800B0A04 (InitPropVariantFromStringEx.c)
 *     ?_GetAssocAt@@YAJPEAUIQueryAssociations@@KPEAPEAG@Z @ 0x1800ED7BC (-_GetAssocAt@@YAJPEAUIQueryAssociations@@KPEAPEAG@Z.c)
 *     _FindAssocPropKey @ 0x1800ED878 (_FindAssocPropKey.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall AssocGetDetailsOfPropKeyEx(__int64 a1, __int64 a2, __int64 a3, PROPVARIANT *a4)
{
  int AssocPropKey; // ebx
  __int64 v7; // r11
  void *v8; // rcx
  unsigned int v10; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  struct IQueryAssociations *v12; // [rsp+40h] [rbp-28h] BYREF

  *(_QWORD *)&a4->vt = 0LL;
  a4->hVal.QuadPart = 0LL;
  a4->bstrblobVal.pData = 0LL;
  AssocPropKey = FindAssocPropKey(a3, &v10);
  if ( AssocPropKey >= 0 )
  {
    v12 = 0LL;
    AssocPropKey = SHGetUIObjectOfItem(v7, a2, 0LL, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, (__int64)&v12);
    if ( AssocPropKey >= 0 )
    {
      pv = 0LL;
      AssocPropKey = _GetAssocAt(v12, v10, (unsigned __int16 **)&pv);
      if ( AssocPropKey >= 0 )
        AssocPropKey = InitPropVariantFromStringEx((unsigned __int16 *)pv, 8LL, a4);
      v8 = pv;
      pv = 0LL;
      CoTaskMemFree(v8);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v12);
  }
  return (unsigned int)AssocPropKey;
}
