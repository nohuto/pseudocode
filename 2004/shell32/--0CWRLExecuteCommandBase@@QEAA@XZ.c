/*
 * XREFs of ??0CWRLExecuteCommandBase@@QEAA@XZ @ 0x1803F3C60
 * Callers:
 *     ??0CExecuteAppIDAndActivationContext@@QEAA@XZ @ 0x1803F3BC4 (--0CExecuteAppIDAndActivationContext@@QEAA@XZ.c)
 *     ??0CExecuteTypeDelegator@@QEAA@XZ @ 0x1803F5024 (--0CExecuteTypeDelegator@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@QEAA@XZ @ 0x1803F5A7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteComma.c)
 *     ??0COpenDefaultLocationCommand@@QEAA@XZ @ 0x1803F94F8 (--0COpenDefaultLocationCommand@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CWRLExecuteCommandBase *__fastcall CWRLExecuteCommandBase::CWRLExecuteCommandBase(CWRLExecuteCommandBase *this)
{
  CWRLExecuteCommandBase *result; // rax

  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)this = &CWRLExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 1) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *((_QWORD *)this + 2) = &CWRLExecuteCommandBase::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 3) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  result = this;
  *((_QWORD *)this + 9) = 0LL;
  *((_BYTE *)this + 80) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  return result;
}
