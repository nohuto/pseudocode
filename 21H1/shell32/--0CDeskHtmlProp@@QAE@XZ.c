/*
 * XREFs of ??0CDeskHtmlProp@@QAE@XZ @ 0x69C7C856
 * Callers:
 *     _CDeskHtmlProp_CreateInstance@12 @ 0x69C7CEB0 (_CDeskHtmlProp_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CDeskHtmlProp *__thiscall CDeskHtmlProp::CDeskHtmlProp(CDeskHtmlProp *this)
{
  HRESULT v2; // eax

  *(_DWORD *)this = &CObjectCLSID::`vftable';
  *((_DWORD *)this + 1) = PPID_Background;
  *((_DWORD *)this + 2) = *(&PPID_Background + 1);
  *((_DWORD *)this + 3) = *(&PPID_Background + 2);
  *((_DWORD *)this + 4) = *(&PPID_Background + 3);
  *(_DWORD *)this = &CDeskHtmlProp::`vftable'{for `CObjectCLSID'};
  *((_DWORD *)this + 5) = &CDeskHtmlProp::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 6) = &CDeskHtmlProp::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 7) = &CDeskHtmlProp::`vftable'{for `IBasePropPage'};
  *((_DWORD *)this + 8) = &CDeskHtmlProp::`vftable'{for `IPropertyBag'};
  *((_DWORD *)this + 9) = 1;
  v2 = OleInitialize(0);
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = v2;
  return this;
}
