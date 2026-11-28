/*
 * XREFs of ?RuntimeClassInitialize@CLaunchActivatedEventArgs@@QEAAJPEAUHSTRING__@@0@Z @ 0x1800650F0
 * Callers:
 *     ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchActivatedEventArgs@@$$QEAPEAUHSTRING__@@1@Z @ 0x180065038 (--$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@W_ea_180065038.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180065258 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CLaunchActivatedEventArgs::RuntimeClassInitialize(
        CLaunchActivatedEventArgs *this,
        HSTRING__ *hstrArguments,
        HSTRING__ *hstrTileId)
{
  HRESULT v4; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING__ *v8; // [rsp+38h] [rbp+10h] BYREF
  HSTRING__ *other; // [rsp+40h] [rbp+18h] BYREF

  other = hstrTileId;
  v8 = hstrArguments;
  v4 = Windows::Internal::String::Initialize(&this->_strArguments, &v8);
  if ( v4 < 0 )
  {
    v6 = 37;
  }
  else
  {
    v4 = Windows::Internal::String::Initialize(&this->_strTileId, &other);
    if ( v4 >= 0 )
      return 0LL;
    v6 = 41;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v6, "onecoreuap\\shell\\lib\\activationevents\\launchactivated.cpp", v4);
  return (unsigned int)v4;
}
