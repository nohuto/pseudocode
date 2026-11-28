/*
 * XREFs of ??0CWRLExecuteCommandBase@@QEAA@XZ @ 0x1803BE11C
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCSyncRootCommandStateBase@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@QEAA@XZ @ 0x1803BDD5C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCSyncRootCommandStateBase@@VCWRLExecu.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCSyncStateTogglePause@@@WRL@Microsoft@@QEAA@XZ @ 0x1803BDDE0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCSyncStateTogglePause@@@WRL@Microsoft.c)
 *     ??0CAvailabilityVerbBase@@QEAA@XZ @ 0x1803BDE98 (--0CAvailabilityVerbBase@@QEAA@XZ.c)
 *     ??0CExecuteAppIDAndActivationContext@@QEAA@XZ @ 0x1803C3068 (--0CExecuteAppIDAndActivationContext@@QEAA@XZ.c)
 *     ??0CExecuteTypeDelegator@@QEAA@XZ @ 0x1803C3FF8 (--0CExecuteTypeDelegator@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteCommandBase@@@WRL@Microsoft@@QEAA@XZ @ 0x1803C49B0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIInitializeCommand@@VCWRLExecuteComma.c)
 *     ??0COpenDefaultLocationCommand@@QEAA@XZ @ 0x1803CCBA8 (--0COpenDefaultLocationCommand@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CWRLExecuteCommandBase *__fastcall CWRLExecuteCommandBase::CWRLExecuteCommandBase(CWRLExecuteCommandBase *this)
{
  CWRLExecuteCommandBase *result; // rax

  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)this = &CWRLExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 1) = &CAvailabilityVerbBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *((_QWORD *)this + 2) = &CSyncStateTogglePause::`vftable'{for `IObjectWithSelection'};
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
