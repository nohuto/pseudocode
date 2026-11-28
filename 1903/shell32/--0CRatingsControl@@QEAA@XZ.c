/*
 * XREFs of ??0CRatingsControl@@QEAA@XZ @ 0x180397C54
 * Callers:
 *     CRatingsControl_CreateInstance @ 0x18039A220 (CRatingsControl_CreateInstance.c)
 * Callees:
 *     <none>
 */

CRatingsControl *__fastcall CRatingsControl::CRatingsControl(CRatingsControl *this)
{
  CRatingsControl *result; // rax

  *((_DWORD *)this + 18) = 1;
  *((_DWORD *)this + 6) = 0;
  *(_QWORD *)this = &CRatingsControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CRatingsControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CRatingsControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 5) = &CRatingsControl::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 6) = &CRatingsControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 7) = &CRatingsControl::`vftable'{for `IDrawPropertyControl'};
  *((_QWORD *)this + 8) = &CRatingsControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *(PROPERTYKEY *)((char *)this + 104) = PKEY_Rating;
  result = this;
  *((_QWORD *)this + 29) = 16LL;
  return result;
}
