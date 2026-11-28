/*
 * XREFs of ??1CMarshalStream@CMarshaledInterface@@UAE@XZ @ 0x698E09A4
 * Callers:
 *     ??_GCMarshalStream@CMarshaledInterface@@UAEPAXI@Z @ 0x698E0980 (--_GCMarshalStream@CMarshaledInterface@@UAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMarshaledInterface::CMarshalStream::~CMarshalStream(CMarshaledInterface::CMarshalStream *this)
{
  LPSTREAM *v2; // edi
  LPVOID v3; // ecx
  int v4; // ecx
  IStream *v5; // [esp-Ch] [ebp-30h]
  LPVOID ppv; // [esp+10h] [ebp-14h] BYREF

  v2 = (LPSTREAM *)((char *)this + 12);
  *(_DWORD *)this = &CMarshaledInterface::CMarshalStream::`vftable';
  if ( *((_DWORD *)this + 3) )
  {
    if ( *((_DWORD *)this + 6) == GetCurrentThreadId() )
    {
      CoReleaseMarshalData(*v2);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v2);
    }
    else
    {
      v5 = *v2;
      ppv = 0;
      *v2 = 0;
      CoGetInterfaceAndReleaseStream(v5, &_GUID_00000000_0000_0000_c000_000000000046, &ppv);
      v3 = ppv;
      if ( ppv )
      {
        ppv = 0;
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
      }
    }
  }
  v4 = *((_DWORD *)this + 5);
  if ( v4 )
  {
    *((_DWORD *)this + 5) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v2);
  *((_DWORD *)this + 2) = -1073741823;
}
