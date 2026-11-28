/*
 * XREFs of ??$Make@VCNullSpaceContextMenu@@PAVCProperTreeHost@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCNullSpaceContextMenu@@@12@$$QAPAVCProperTreeHost@@@Z @ 0x69BF4306
 * Callers:
 *     ?OnBeforeContextMenu@CProperTreeHost@@UAGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69BF5650 (-OnBeforeContextMenu@CProperTreeHost@@UAGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextMenu@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69AD6180 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextMenu@@@D.c)
 */

volatile signed __int32 **__fastcall Microsoft::WRL::Details::Make<CNullSpaceContextMenu,CProperTreeHost *>(
        volatile signed __int32 **a1,
        int *a2)
{
  volatile signed __int32 *v4; // esi
  int v5; // eax
  void *v6; // ecx
  int v8; // [esp+Ch] [ebp-4h]

  *a1 = 0;
  v4 = (volatile signed __int32 *)operator new(0x10u);
  if ( v4 )
  {
    v5 = *a2;
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    v8 = *a2;
    *((_DWORD *)v4 + 2) = 1;
    *v4 = (volatile signed __int32)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IContextMenu>::`vftable';
    if ( v6 )
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 4))(*(_DWORD *)(*(_DWORD *)v6 + 4), v6);
      v5 = v8;
    }
    *v4 = (volatile signed __int32)&CNullSpaceContextMenu::`vftable';
    *((_DWORD *)v4 + 3) = v5;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContextMenu>::Release(*a1);
    *a1 = v4;
  }
  return a1;
}
