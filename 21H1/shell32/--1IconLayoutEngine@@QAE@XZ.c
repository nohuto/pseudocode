/*
 * XREFs of ??1IconLayoutEngine@@QAE@XZ @ 0x69C012C1
 * Callers:
 *     ??1CListViewHost@@EAE@XZ @ 0x69C00EE6 (--1CListViewHost@@EAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItemCollection@@@WRL@Microsoft@@IAEKXZ @ 0x6996D063 (-InternalRelease@-$ComPtr@UIItemCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@XZ @ 0x6999A3EF (--1-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6999B1A0 (-Destroy@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 *     ??1DesktopIconLayoutDataModel@@QAE@XZ @ 0x69C011EC (--1DesktopIconLayoutDataModel@@QAE@XZ.c)
 */

void __thiscall IconLayoutEngine::~IconLayoutEngine(IconLayoutEngine *this)
{
  char *v2; // esi
  int v3; // ecx
  int v4; // ecx
  void *v5; // eax
  HANDLE ProcessHeap; // eax
  void *v7; // [esp-4h] [ebp-24h]

  v2 = (char *)this + 148;
  *((_DWORD *)this + 37) = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)this + 148);
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((int)v2);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 36);
  Microsoft::WRL::ComPtr<IItemCollection>::InternalRelease((int *)this + 33);
  v3 = *((_DWORD *)this + 29);
  if ( v3 )
  {
    *((_DWORD *)this + 29) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  v4 = *((_DWORD *)this + 28);
  if ( v4 )
  {
    *((_DWORD *)this + 28) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  DesktopIconLayoutDataModel::~DesktopIconLayoutDataModel((IconLayoutEngine *)((char *)this + 12));
  v5 = *(void **)this;
  *(_DWORD *)this = 0;
  if ( v5 )
  {
    v7 = v5;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v7);
  }
}
