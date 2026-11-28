/*
 * XREFs of ??0CInstClassFactory@@QAE@ABU_GUID@@@Z @ 0x69A1D49C
 * Callers:
 *     _DllGetClassObject@12 @ 0x699382A0 (_DllGetClassObject@12.c)
 * Callees:
 *     ??0NULLABLESTRING@@QAE@XZ @ 0x699239F0 (--0NULLABLESTRING@@QAE@XZ.c)
 */

CInstClassFactory *__thiscall CInstClassFactory::CInstClassFactory(CInstClassFactory *this, const struct _GUID *a2)
{
  NULLABLESTRING *v3; // ecx
  int v4; // edx
  CInstClassFactory *v5; // edx

  v3 = (CInstClassFactory *)((char *)this + 16);
  *(_DWORD *)this = &CInstClassFactory::`vftable'{for `IClassFactory'};
  *((_DWORD *)this + 1) = &CInstClassFactory::`vftable'{for `IPropertyBag'};
  *((_DWORD *)this + 2) = &CInstClassFactory::`vftable'{for `IObjectWithRegistryKey'};
  *((_DWORD *)this + 3) = 1;
  *(_DWORD *)v3 = 0;
  NULLABLESTRING::NULLABLESTRING(v3);
  *(struct _GUID *)(v4 + 20) = *a2;
  *(_DWORD *)(v4 + 36) = 0;
  *(_DWORD *)(v4 + 40) = 0;
  NULLABLESTRING::NULLABLESTRING((NULLABLESTRING *)(v4 + 40));
  return v5;
}
