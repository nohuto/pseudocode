/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecuteCommandBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180199AC0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecuteCommandBase@@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x1800FFAE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecu.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecuteCommandBase@@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x1800FFAF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDes_ea_1800FFAF0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecuteCommandBase@@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x1800FFB00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDes_ea_1800FFB00.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecuteCommandBase@@@Details@WRL@Microsoft@@WDA@EAAKXZ @ 0x1800FFB10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDes_ea_1800FFB10.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecuteCommandBase@@@Details@WRL@Microsoft@@WJA@EAAKXZ @ 0x1800FFB20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDes_ea_1800FFB20.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecuteCommandBase@@@Details@WRL@Microsoft@@WJI@EAAKXZ @ 0x1800FFB30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDes_ea_1800FFB30.c)
 *     ??$MakeAndInitialize@VCDesktopAppXFileTypeExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180197C58 (--$MakeAndInitialize@VCDesktopAppXFileTypeExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@.c)
 *     ??$MakeAndInitialize@VCDesktopAppXProtocolExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180197CC0 (--$MakeAndInitialize@VCDesktopAppXProtocolExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,DesktopAppXExecuteCommandBase>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,DesktopAppXExecuteCommandBase> *this)
{
  unsigned __int32 v1; // ebx
  char *p_m_assocElement; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)&this->m_useParameterTemplate + 1);
  if ( !v1 )
  {
    p_m_assocElement = (char *)&this[-1].m_assocElement;
    if ( p_m_assocElement )
      (**(void (__fastcall ***)(char *, __int64))p_m_assocElement)(p_m_assocElement, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
