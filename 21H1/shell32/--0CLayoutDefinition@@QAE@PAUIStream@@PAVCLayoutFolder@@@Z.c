/*
 * XREFs of ??0CLayoutDefinition@@QAE@PAUIStream@@PAVCLayoutFolder@@@Z @ 0x69A0E907
 * Callers:
 *     ?CreateViewObject@CLayoutFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B13910 (-CreateViewObject@CLayoutFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

CLayoutDefinition *__thiscall CLayoutDefinition::CLayoutDefinition(
        CLayoutDefinition *this,
        struct IStream *a2,
        struct CLayoutFolder *a3)
{
  unsigned int *v4; // esi
  size_t v6; // [esp-4h] [ebp-24h]
  IID Buf2; // [esp+Ch] [ebp-14h] BYREF

  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 3) = a2;
  *(_DWORD *)this = &CLayoutDefinition::`vftable'{for `IFrameLayoutDefinition'};
  *((_DWORD *)this + 1) = &CLayoutDefinition::`vftable'{for `IElementClassProvider'};
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 4) = a3;
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IStream *))a2->AddRef)(a2->AddRef, a2);
  _InterlockedIncrement((volatile signed __int32 *)(*((_DWORD *)this + 4) + 44));
  v4 = (unsigned int *)(*((_DWORD *)this + 4) + 2732);
  LODWORD(v6) = 16;
  Buf2.Data1 = *v4++;
  *(_DWORD *)&Buf2.Data2 = *v4++;
  *(_DWORD *)Buf2.Data4 = *v4;
  *(_DWORD *)&Buf2.Data4[4] = v4[1];
  if ( memcmp(&GUID_NULL, &Buf2, v6) )
    _SHCoCreateInstance(&Buf2, 0, 0x401u, 1, 2u, &_GUID_3b1d2cf7_94bf_4614_ac00_9e72401a9fe0, (LPVOID *)this + 5);
  return this;
}
