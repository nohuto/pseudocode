/*
 * XREFs of ??$MakeAndInitialize@VCDesktopAppXProtocolExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18012A204
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCDesktopAppXProtocolExecuteCommand@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18012C4B0 (-CreateInstance@-$SimpleClassFactory@VCDesktopAppXProtocolExecuteCommand@@$0A@@WRL@Microsoft@@UE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecuteCommandBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecuteCommandBase@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180129E00 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExec.c)
 *     ??0CDesktopAppXProtocolExecuteCommand@@QEAA@XZ @ 0x18012A914 (--0CDesktopAppXProtocolExecuteCommand@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecuteCommandBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012D540 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDes_ea_18012D540.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDesktopAppXProtocolExecuteCommand,IUnknown,>(_QWORD *a1)
{
  CDesktopAppXProtocolExecuteCommand *v2; // rax
  unsigned int v3; // ebx
  CDesktopAppXProtocolExecuteCommand *v4; // rdi

  *a1 = 0LL;
  v2 = (CDesktopAppXProtocolExecuteCommand *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CDesktopAppXProtocolExecuteCommand::CDesktopAppXProtocolExecuteCommand(v2);
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,DesktopAppXExecuteCommandBase>>(
           (__int64)v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,DesktopAppXExecuteCommandBase>::Release((char *)v4 + 16);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
