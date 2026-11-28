/*
 * XREFs of ??0CWRLExecuteCommandBase@@QEAA@XZ @ 0x18011F7A0
 * Callers:
 *     ??0PackagedApplicationExecuteCommand@@QEAA@XZ @ 0x18011F828 (--0PackagedApplicationExecuteCommand@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@QEAA@XZ @ 0x1802F0878 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@@WRL@Microsof.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=16
CWRLExecuteCommandBase *__fastcall CWRLExecuteCommandBase::CWRLExecuteCommandBase(CWRLExecuteCommandBase *this)
{
  *((_QWORD *)this + 3) = &CWRLObjectWithSite::`vftable';
  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)this = &CWRLExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 1) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *((_QWORD *)this + 2) = &CWRLExecuteCommandBase::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 3) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  *((_DWORD *)this + 15) = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_BYTE *)this + 80) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  memset((char *)this + 56, 0, 4uLL);
  memset((char *)this + 64, 0, 8uLL);
  return this;
}
