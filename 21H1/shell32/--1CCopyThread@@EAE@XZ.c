/*
 * XREFs of ??1CCopyThread@@EAE@XZ @ 0x69C5BD5E
 * Callers:
 *     ??_GCCopyThread@@EAEPAXI@Z @ 0x69C5BE50 (--_GCCopyThread@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RevokeFromGIT@@YGXK@Z @ 0x69902C93 (-RevokeFromGIT@@YGXK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall CCopyThread::~CCopyThread(CCopyThread *this)
{
  void (__stdcall *v2)(LPVOID); // [esp+8h] [ebp-18h] BYREF
  int v3; // [esp+Ch] [ebp-14h] BYREF

  *(_DWORD *)this = &CCopyThread::`vftable';
  SafeRelease<IFolderFilter>((int *)this + 5);
  RevokeFromGIT(*((void **)this + 9));
  LocalFree(*((HLOCAL *)this + 4));
  if ( *((_DWORD *)this + 23) )
  {
    v3 = *((_DWORD *)this + 23);
    v2 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)this + 6);
  *((_DWORD *)this + 2) = -1073741823;
}
