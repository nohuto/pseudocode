/*
 * XREFs of ??0CInstClassFactory@@QEAA@AEBU_GUID@@@Z @ 0x180197AB8
 * Callers:
 *     DllGetClassObject @ 0x180039360 (DllGetClassObject.c)
 * Callees:
 *     ??0NULLABLESTRING@@QEAA@XZ @ 0x180030180 (--0NULLABLESTRING@@QEAA@XZ.c)
 */

CInstClassFactory *__fastcall CInstClassFactory::CInstClassFactory(CInstClassFactory *this, const struct _GUID *a2)
{
  NULLABLESTRING *v2; // rcx
  __int128 *v3; // rdx
  __int128 v4; // xmm0
  __int64 v5; // r8
  CInstClassFactory *v6; // r8

  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = &CInstClassFactory::`vftable'{for `IClassFactory'};
  *((_QWORD *)this + 1) = &CInstClassFactory::`vftable'{for `IPropertyBag'};
  *((_QWORD *)this + 2) = &CInstClassFactory::`vftable'{for `IObjectWithRegistryKey'};
  v2 = (CInstClassFactory *)((char *)this + 32);
  *(_QWORD *)v2 = 0LL;
  NULLABLESTRING::NULLABLESTRING(v2);
  v4 = *v3;
  *(_QWORD *)(v5 + 56) = 0LL;
  *(_OWORD *)(v5 + 40) = v4;
  *(_QWORD *)(v5 + 64) = 0LL;
  NULLABLESTRING::NULLABLESTRING((NULLABLESTRING *)(v5 + 64));
  return v6;
}
